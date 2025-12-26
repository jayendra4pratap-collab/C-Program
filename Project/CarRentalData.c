#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define ADMIN_USER "admin"
#define ADMIN_PASS "1234"

#define CAR_FILE "cars.txt"
#define RENTAL_FILE "rentals.txt"

int late_fine = 200;

struct Car
{
    int id;
    char brand[50];
    char model[50];
    float price_per_day;
    char status[20];
};

struct Rental
{
    int car_id;
    char customer_name[50];
    int days;
    float total_amount;
};

int adminLogin();
void adminMenu();
void addCar();
void viewAllCars();
void modifyCar();
void deleteCar();
void rentCar();
void returnCar();
void viewRentals();
void incomeReport();

int main()
{
    if (adminLogin())
    {
        printf("\nAccess Denied! Exiting program.\n");
        return 0;
    }

    int choice;
    do
    {
        adminMenu();
        printf("\nEnter your choice: ");
        scanf("%d", &choice);
        getchar();

        switch (choice)
        {

        case 1:
            addCar();
            break;

        case 2:
            modifyCar();
            break;

        case 3:
            deleteCar();
            break;

        case 4:
            rentCar();
            break;

        case 5:
            returnCar();
            break;

        case 6:
            viewAllCars();
            break;

        case 7:
            viewRentals();
            break;

        case 8:
            incomeReport();
            break;

        case 9:
            printf("\nExiting system. Goodbye!\n");
            break;

        default:
            printf("\nInvalid choice!\n");

        }

    } while (choice != 9);

    return 0;
}

int adminLogin()
{
    char user[30], pass[30];
    printf("\n===== CAR RENTAL SYSTEM LOGIN =====\n");
    printf("Username: ");
    scanf("%s", user);
    printf("Password: ");
    scanf("%s", pass);

    if (strcmp(user, ADMIN_USER) == 0 && strcmp(pass, ADMIN_PASS) == 0)
    {
        printf("\nLogin Successful! Welcome, Admin.\n");
        return 0;
    }

    printf("\nInvalid credentials!\n");
    return 1;
}

void adminMenu()
{
    printf("\n===== ADMIN MENU =====\n");
    printf("1. Add New Car\n");
    printf("2. Modify Car Details\n");
    printf("3. Delete Car\n");
    printf("4. Rent a Car\n");
    printf("5. Return a Car\n");
    printf("6. Display All Cars\n");
    printf("7. View Rental Records\n");
    printf("8. Generate Total Income Report\n");
    printf("9. Exit\n");
}

void addCar()
{
    struct Car car;
    FILE *fp = fopen(CAR_FILE, "a");
    if (fp==NULL)
    {
        printf("Error opening file!\n");
        return;
    }
    int id;
    printf("\nEnter Car ID: ");
    scanf("%d", &id);
    getchar();

    FILE *fptr=fopen(CAR_FILE,"r");

    while (fscanf(fptr,"%d,%49[^,],%49[^,],%f,%19s\n",&car.id, car.brand, car.model, &car.price_per_day, car.status) != EOF)
    {
        if(car.id==id)
        {
            printf("This ID is Already existed.\nPlease enter a different id .");
            addCar();
        }
    }

    car.id=id;

    printf("Enter Brand: ");
    fgets(car.brand, 50, stdin);
    car.brand[strcspn(car.brand, "\n")] = '\0';

    printf("Enter Model: ");
    fgets(car.model, 50, stdin);
    car.model[strcspn(car.model, "\n")] = '\0';

    printf("Enter Price per Day: ");
    scanf("%f", &car.price_per_day);

    strcpy(car.status, "Available");

    fprintf(fp, "%d,%s,%s,%.2f,%s\n", car.id, car.brand, car.model, car.price_per_day, car.status);

    fclose(fp);
    fclose(fptr);
    printf("\nCar added successfully!\n");
    return ;
}

void viewAllCars()
{
    struct Car car;
    FILE *fp = fopen(CAR_FILE, "r");
    if (fp==NULL)
    {
        printf("No cars found!\n");
        return;
    }

    int found=1;
    printf("\n===== CAR DETAILS =====\n");

    while (fscanf(fp, "%d,%49[^,],%49[^,],%f,%19s\n",&car.id, car.brand, car.model, &car.price_per_day, car.status) != EOF)
    {
        found=0;
        printf("\nID: %d", car.id);
        printf("\nBrand: %s", car.brand);
        printf("\nModel: %s", car.model);
        printf("\nPrice/Day: %.2f", car.price_per_day);
        printf("\nStatus: %s\n", car.status);
    }

    if(found)
    printf("No car available.\n");
    fclose(fp);
}

void modifyCar()
{
    struct Car car;
    FILE *fp = fopen(CAR_FILE, "r");
    FILE *temp = fopen("temp.txt", "w");

    if (fp==NULL || temp==NULL)
    {
        printf("Error opening file!\n");
        return;
    }

    int id, found = 0;
    printf("\nEnter Car ID to modify: ");
    scanf("%d", &id);

    while (fscanf(fp, "%d,%49[^,],%49[^,],%f,%19s\n",&car.id, car.brand, car.model, &car.price_per_day, car.status) != EOF)
    {
        if (car.id == id)
        {
            found = 1;
            printf("Enter new price per day: ");
            scanf("%f", &car.price_per_day);
        }

        fprintf(temp, "%d,%s,%s,%.2f,%s\n", car.id, car.brand, car.model, car.price_per_day, car.status);
    }

    fclose(fp);
    fclose(temp);

    remove(CAR_FILE);
    rename("temp.txt", CAR_FILE);

    if (found)
        printf("\nCar updated successfully!\n");
    else
        printf("\nCar ID not found!\n");
}

void deleteCar()
{
    struct Car car;
    FILE *fp = fopen(CAR_FILE, "r");
    FILE *temp = fopen("temp.txt", "w");

    if (fp==NULL || temp==NULL)
    {
        printf("Error opening file!\n");
        return;
    }

    int id, found = 0;
    printf("\nEnter Car ID to delete: ");
    scanf("%d", &id);

    while (fscanf(fp, "%d,%49[^,],%49[^,],%f,%19s\n",&car.id, car.brand, car.model, &car.price_per_day, car.status) != EOF)
    {
        if (car.id != id)
            fprintf(temp, "%d,%s,%s,%.2f,%s\n",
                    car.id, car.brand, car.model, car.price_per_day, car.status);
        else
            found = 1;
    }

    fclose(fp);
    fclose(temp);

    remove(CAR_FILE);
    rename("temp.txt", CAR_FILE);

    if (found)
        printf("\nCar deleted successfully!\n");
    else
        printf("\nCar ID not found!\n");
}

void rentCar()
{
    struct Car car;
    struct Rental rent;

    FILE *fp = fopen(CAR_FILE, "r");
    FILE *temp = fopen("temp.txt", "w");
    FILE *fr = fopen(RENTAL_FILE, "a");

    if (fp==NULL || temp==NULL || fr==NULL)
    {
        printf("Error opening file!\n");
        return;
    }

    int id, found = 0;

    printf("\nEnter Car ID to rent: ");
    scanf("%d", &id);
    getchar();

    while (fscanf(fp, "%d,%49[^,],%49[^,],%f,%19s\n",&car.id, car.brand, car.model, &car.price_per_day, car.status) != EOF)
    {
        if (car.id == id && strcmp(car.status, "Available") == 0)
        {
            found = 1;

            printf("Enter customer name: ");
            fgets(rent.customer_name, 50, stdin);
            rent.customer_name[strcspn(rent.customer_name, "\n")] = 0;

            printf("Enter number of days: ");
            scanf("%d", &rent.days);

            rent.car_id = id;
            rent.total_amount = rent.days * car.price_per_day;

            strcpy(car.status, "Rented");

            fprintf(fr, "%d,%s,%d,%.2f\n",rent.car_id, rent.customer_name, rent.days, rent.total_amount);
        }
        fprintf(temp, "%d,%s,%s,%.2f,%s\n",car.id, car.brand, car.model, car.price_per_day, car.status);
    }

    fclose(fp);
    fclose(temp);
    fclose(fr);

    remove(CAR_FILE);
    rename("temp.txt", CAR_FILE);

    if (found)
        printf("\nCar rented successfully! \nTotal Amount : ₹%.2f\n", rent.total_amount);
    else
        printf("\nCar not available or invalid ID!\n");
}

void returnCar()
{
    struct Car car;

    FILE *fp = fopen(CAR_FILE, "r");
    FILE *temp = fopen("temp.txt", "w");

    if (fp==NULL || temp==NULL)
    {
        printf("Error opening file!\n");
        return;
    }

    int id, late, found = 0;
    printf("\nEnter Car ID to return: ");
    scanf("%d", &id);

    while (fscanf(fp, "%d,%49[^,],%49[^,],%f,%19s\n",&car.id, car.brand, car.model, &car.price_per_day, car.status) != EOF)
    {
        if (car.id == id && strcmp(car.status, "Rented") == 0)
        {
            found = 1;

            printf("Enter late days (0 if none): ");
            scanf("%d", &late);

            float fine = late * late_fine;
            printf("Late fine: ₹%.2f\n", fine);

            strcpy(car.status, "Available");
        }

        fprintf(temp, "%d,%s,%s,%.2f,%s\n",car.id, car.brand, car.model, car.price_per_day, car.status);
    }

    fclose(fp);
    fclose(temp);

    remove(CAR_FILE);
    rename("temp.txt", CAR_FILE);

    if (found)
        printf("\nCar returned successfully!\n");
    else
        printf("\nInvalid Car ID or not rented!\n");
}

void viewRentals()
{
    struct Rental r;
    FILE *fp = fopen(RENTAL_FILE,"r");

    if (fp==NULL)
    {
        printf("No rental records found!\n");
        return;
    }

    int found=1;

    printf("\n===== RENTAL HISTORY =====\n");

    while (fscanf(fp, "%d,%49[^,],%d,%f\n",&r.car_id, r.customer_name, &r.days, &r.total_amount) != EOF)
    {
        found=0;
        printf("\nCar ID: %d", r.car_id);
        printf("\nCustomer: %s", r.customer_name);
        printf("\nDays: %d", r.days);
        printf("\nTotal Amount: %.2f\n", r.total_amount);
    }

    if(found==1)
    printf("No Car Rented .");

    fclose(fp);
}

void incomeReport()
{
    struct Rental r;
    FILE *fp = fopen(RENTAL_FILE, "r");

    if (fp==NULL)
    {
        printf("No rental data found!\n");
        return;
    }

    float total = 0;

    while (fscanf(fp, "%d,%49[^,],%d,%f\n",&r.car_id, r.customer_name, &r.days, &r.total_amount) != EOF)
    {
        total += r.total_amount;
    }

    printf("\n===== TOTAL INCOME REPORT =====\n");
    printf("Total Income: ₹%.2f\n", total);

    fclose(fp);
}