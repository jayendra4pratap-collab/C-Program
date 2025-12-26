#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define ADMIN_USER "admin"
#define ADMIN_PASS "1234"

#define CAR_FILE "cars.dat"
#define RENTAL_FILE "rentals.dat"

int late_fine=200;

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
    do {
        adminMenu();
        printf("\nEnter your choice: ");
        scanf("%d", &choice);
        getchar(); // clear buffer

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

            default: printf("\nInvalid choice! Try again.\n");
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
    else
    {
        printf("\nInvalid credentials!\n");
        return 1;
    }
}

// ------------------ ADMIN MENU ------------------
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
    FILE *fp = fopen(CAR_FILE, "ab");
    if (fp==NULL) 
    {
        printf("Error opening file!\n");
        return;
    }

    printf("\nEnter Car ID: ");
    scanf("%d", &car.id);
    getchar();

    printf("Enter Brand: ");
    fgets(car.brand, sizeof(car.brand), stdin);
    car.brand[strcspn(car.brand, "\n")] = '\0';

    printf("Enter Model: ");
    fgets(car.model, sizeof(car.model), stdin);
    car.model[strcspn(car.model, "\n")] = '\0';

    printf("Enter Price per Day: ");
    scanf("%f", &car.price_per_day);

    strcpy(car.status, "Available");

    fwrite(&car, sizeof(car), 1, fp);
    fclose(fp);

    printf("\nCar added successfully!\n");
}

void viewAllCars()
{
    struct Car car;
    FILE *fp = fopen(CAR_FILE, "rb");
    if (fp==NULL)
    {
        printf("No cars found!\n");
        return;
    }

    printf("\n===== CAR DETAILS =====\n");
    while (fread(&car, sizeof(car), 1, fp)) 
    {
            printf("\nID: %d " , car.id );
            printf("\nBrand: %s",car.brand);
            printf("\nModel: %s",car.model);
            printf("\nPrice/Day: ₹%.2f",car.price_per_day);
            printf("\nStatus: %s\n",car.status);
    }
    fclose(fp);
}

void modifyCar() 
{
    struct Car car;
    int id, found = 0;

    FILE *fp = fopen(CAR_FILE, "rb+");
    if (fp==NULL)
    {
        printf("File not found!\n");
        return;
    }

    printf("\nEnter Car ID to modify: ");
    scanf("%d", &id);
    getchar();

    while (fread(&car, sizeof(car), 1, fp))
    {
        if (car.id == id) 
        {
            found = 1;
            printf("Enter new Price per Day: ");
            scanf("%f", &car.price_per_day);
            getchar();
            fseek(fp, -sizeof(car), SEEK_CUR);
            fwrite(&car, sizeof(car), 1, fp);
            printf("\nCar details updated!\n");
            break;
        }
    }

    if (!found)
        printf("\nCar ID not found!\n");

    fclose(fp);
}

void deleteCar() 
{
    struct Car car;
    int id, found = 0;
    FILE *fp = fopen(CAR_FILE, "rb");
    FILE *temp = fopen("temp.dat", "wb");

    if (fp==NULL || temp==NULL) 
    {
        printf("Error opening files!\n");
        return;
    }

    printf("\nEnter Car ID to delete: ");
    scanf("%d", &id);

    while (fread(&car, sizeof(car), 1, fp))
    {
        if (car.id != id)
        {
            fwrite(&car, sizeof(car), 1, temp);
        } 
        else
        {
            found = 1;
        }
    }

    fclose(fp);
    fclose(temp);

    remove(CAR_FILE);
    rename("temp.dat", CAR_FILE);

    if (found)
        printf("\nCar deleted successfully!\n");
    else
        printf("\nCar ID not found!\n");
}

void rentCar()
{
    struct Car car;
    struct Rental rent;
    int id, found = 0;

    FILE *fp = fopen(CAR_FILE, "rb+");
    FILE *fr = fopen(RENTAL_FILE, "ab");
    if (fp==NULL || fr==NULL)
    {
        printf("Error opening file!\n");
        return;
    }

    printf("\nEnter Car ID to rent: ");
    scanf("%d", &id);
    getchar();

    while (fread(&car, sizeof(car), 1, fp))
    {
        if (car.id == id && strcmp(car.status, "Available") == 0)
        {
            found = 1;

            printf("Enter Customer Name: ");
            fgets(rent.customer_name, sizeof(rent.customer_name), stdin);
            rent.customer_name[strcspn(rent.customer_name, "\n")] = '\0';

            printf("Enter Number of Days: ");
            scanf("%d", &rent.days);

            rent.car_id = id;
            rent.total_amount = rent.days * car.price_per_day;

            strcpy(car.status, "Rented");
            fseek(fp, -sizeof(car), SEEK_CUR);
            fwrite(&car, sizeof(car), 1, fp);
            fwrite(&rent, sizeof(rent), 1, fr);

            printf("\nCar rented successfully! Total: ₹%.2f\n", rent.total_amount);
            break;
        }
    }

    if (!found)
        printf("\nCar not available or invalid ID!\n");

    fclose(fp);
    fclose(fr);
}

void returnCar() 
{
    struct Car car;
    int id, found = 0;

    FILE *fp = fopen(CAR_FILE, "rb+");
    if (fp==NULL) 
    {
        printf("No cars found!\n");
        return;
    }

    printf("\nEnter Car ID to return: ");
    scanf("%d", &id);

    while (fread(&car, sizeof(car), 1, fp))
    {
        if (car.id == id && strcmp(car.status, "Rented") == 0)
        {
            found = 1;
            printf("Enter late days (0 if none): ");
            int late;
            scanf("%d", &late);

            float fine = late * late_fine;
            printf("Fine: ₹%.2f\n", fine);

            strcpy(car.status, "Available");

            fseek(fp, -sizeof(car), SEEK_CUR);
            fwrite(&car, sizeof(car), 1, fp);
            printf("Car returned successfully!\n");

            break;
        }
    }

    if (!found)
        printf("\nInvalid Car ID or not rented!\n");

    fclose(fp);
}

void viewRentals()
{
    struct Rental rent;
    FILE *fp = fopen(RENTAL_FILE, "rb");
    if (fp==NULL) 
    {
        printf("No rental records found!\n");
        return;
    }

    printf("\n===== RENTAL HISTORY =====\n");
    while (fread(&rent, sizeof(rent), 1, fp)) 
    {
        printf("\nCar ID: %d",rent.car_id);
        printf("\nCustomer: %s",rent.customer_name);
        printf("\nDays: %d",rent.days);
        printf("\nTotal: ₹%.2f\n",rent.total_amount);
    }
    fclose(fp);
}

void incomeReport() 
{
    struct Rental rent;
    FILE *fp = fopen(RENTAL_FILE, "rb");
    if (fp==NULL)
    {
        printf("No rental data found!\n");
        return;
    }

    float total_income = 0;
    while (fread(&rent, sizeof(rent), 1, fp))
    {
        total_income += rent.total_amount;
    }

    printf("\n===== TOTAL INCOME REPORT =====\n");
    printf("Total Income from Rentals: ₹%.2f\n", total_income);
    fclose(fp);
}
/*#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void menu();
void addCar();
void viewCars();
void rentCar();
void returnCar();
void viewRentals();

struct Car {
    int id;
    char model[50];
    char brand[50];
    float price_per_day;
    char status[20];
};

struct Rental {
    int car_id;
    char customer_name[50];
    int days;
    float total_amount;
};

int main() {
    int choice;
    do {
        menu();
        printf("Enter your choice :  ");
        scanf("%d", &choice);
        getchar(); 

        switch (choice) {
            case 1: addCar(); break;
            case 2: viewCars(); break;
            case 3: rentCar(); break;
            case 4: returnCar(); break;
            case 5: viewRentals(); break;
            case 6: printf("\nThank you for using Car Rental System!\n"); break;
            default: printf("\nInvalid choice! Try again.\n");
        }
    } while (choice != 6);

    return 0;
}

void menu() {
    printf("\n===== CAR RENTAL SYSTEM =====\n");
    printf("1. Add New Car\n");
    printf("2. View Available Cars\n");
    printf("3. Rent a Car\n");
    printf("4. Return a Car\n");
    printf("5. View Rental Records\n");
    printf("6. Exit\n");
}


void addCar() {
    struct Car car;
    FILE *file = fopen("cars.txt", "ab");
    if (file == NULL) {
        printf("Error opening file!\n");
        return;
    }

    printf("\nEnter Car ID : ");
    scanf("%d", &car.id);
    getchar(); 

    printf("Enter Brand : ");
    fgets(car.brand, sizeof(car.brand), stdin);
    car.brand[strcspn(car.brand, "\n")] = '\0'; 

    printf("Enter Model : ");
    fgets(car.model, sizeof(car.model), stdin);
    car.model[strcspn(car.model, "\n")] = '\0';

    printf("Enter Price per day : ");
    scanf("%f", &car.price_per_day);
    strcpy(car.status, "Available");

    fwrite(&car, sizeof(car), 1, file);
    fclose(file);

    printf("\nCar added successfully!\n");
}


void viewCars()
{
    struct Car car;
    FILE *file = fopen("cars.txt", "rb");
    if (file == NULL) {
        printf("No cars found!\n");
        return;
    }

    printf("\n===== AVAILABLE CARS =====\n");
    while (fread(&car, sizeof(car), 1, file)) {
        if (strcmp(car.status, "Available") == 0) {
            printf("\nCar ID : %d", car.id);
            printf("\nBrand  : %s", car.brand);
            printf("\nModel  : %s", car.model);
            printf("\nPrice per day : ₹%.2f", car.price_per_day);
            printf("\nStatus : %s\n", car.status);
        }
    }
    fclose(file);
}

void rentCar() {
    struct Car car;
    struct Rental rent;
    int id, found = 0;

    FILE *file = fopen("cars.txt", "rb+");
    FILE *fileRent = fopen("rentals.txt", "ab");
    if (file == NULL || fileRent == NULL) {
        printf("Error opening file!\n");
        return;
    }

    printf("\nEnter Car ID to rent : ");
    scanf("%d", &id);
    getchar();

    while (fread(&car, sizeof(car), 1, file)) {
        if (car.id == id && strcmp(car.status, "Available") == 0) {
            found = 1;
            printf("Enter Customer Name : ");
            fgets(rent.customer_name, sizeof(rent.customer_name), stdin);
            rent.customer_name[strcspn(rent.customer_name, "\n")] = '\0';

            printf("Enter Number of Days : ");
            scanf("%d", &rent.days);

            rent.car_id = id;
            rent.total_amount = rent.days * car.price_per_day;

            strcpy(car.status, "Rented");
            fseek(file, -sizeof(car), SEEK_CUR);
            fwrite(&car, sizeof(car), 1, file);
            fwrite(&rent, sizeof(rent), 1, fileRent); 

            printf("\nCar rented successfully!\n");
            printf("Total Bill : ₹%.2f\n", rent.total_amount);
            break;
        }
    }

    if (!found)
        printf("\nCar not available or invalid ID!\n");

    fclose(file);
    fclose(fileRent);
}


void returnCar() {
    struct Car car;
    struct Rental rent;
    int id, found = 0;

    FILE *file = fopen("cars.txt", "rb+");
    if (file == NULL) {
        printf("No cars found!\n");
        return;
    }

    printf("\nEnter Car ID to return: ");
    scanf("%d", &id);

    while (fread(&car, sizeof(car), 1, file)) {
        if (car.id == id && strcmp(car.status, "Rented") == 0) {
            found = 1;
            printf("\nCar Returned Successfully!\n");

            printf("Enter any late days (0 if none): ");
            int late_days;
            scanf("%d", &late_days);

            float fine = late_days * 200;
            printf("Fine: ₹%.2f\n", fine);
            printf("Base Rent per day: ₹%.2f\n", car.price_per_day);
            printf("Total Rent (including fine): ₹%.2f\n", rent.total_amount + fine);

            strcpy(car.status, "Available");
            fseek(file, -sizeof(car), SEEK_CUR);
            fwrite(&car, sizeof(car), 1, file);
            break;
        }
    }

    if (!found)
        printf("\nInvalid Car ID or car is not rented!\n");

    fclose(file);
}


void viewRentals() {
    struct Rental rent;
    FILE *fileRent = fopen("rentals.txt", "rb");
    if (fileRent == NULL) {
        printf("No rental records found!\n");
        return;
    }

    printf("\n===== RENTAL RECORDS =====\n");
    while (fread(&rent, sizeof(rent), 1, fileRent)) {
        printf("\nCar ID: %d", rent.car_id);
        printf("\nCustomer: %s", rent.customer_name);
        printf("\nDays: %d", rent.days);
        printf("\nTotal: ₹%.2f\n", rent.total_amount);
    }

    fclose(fileRent);
}
#include<stdio.h>
#include<stdlib.h>
#include<string.h>

void menu();
void addCar();
void viewCars();
void rentCar();
void returnCar();
void viewRentals();

struct Car
 {
    int id;
    char model[50];
    char brand[50];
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

int main()
{
    menu();
    printf("Enter your choice :  ");
    int choice;
    scanf("%d",&choice);
    switch(choice)
    {
        case 1:
        addCar();
        break;

        case 2:
        break;

        case 3:
        break;

        case 4:
        break;

        case 5:
        break;

        case 6:
        break;

        default:
        printf("\nInvalid choice ! Try again.\n");
    }

}
void menu() 
{
    printf("\n===== CAR RENTAL SYSTEM =====\n");
    printf("1. Add New Car\n");
    printf("2. View Available Cars\n");
    printf("3. Rent a Car\n");
    printf("4. Return a Car\n");
    printf("5. View Rental Records\n");
    printf("6. Exit\n");
}

void addCar()
{
     struct Car car;
     FILE *file=fopen("cars.txt","ab");
     if(file==NULL)
     {
        printf("Error opening file !\n");
        return;
     }
     printf("\nEnter Car ID : ");
     scanf("%d",&car.id);
     printf("Enter Brand : ");
     gets(car.brand);
     printf("Enter Model : ");
     gets(car.model);
     printf("Enter Price per day : ");
     scanf("%f",&car.price_per_day);
     strcpy(car.status,"Available");

     fprintf(file,"%s",&car);
     fclose(file);

     printf("\n Car added successfully!\n");

}

void viewCars()
{
    struct Car car ;
    FILE *file=fopen("cars.txt","rb");
    if(file==NULL)
    {
    printf("No cars found! \n");
    return;
    }

    printf("\n===== AVAILABLE CARS =====\n");
    while(fscanf(file,"%s",&car))
    {
        if(strcmp(car.status,"Available")==0)
        {
            printf("\n Car ID : %d",car.id);
            printf("\n Brand : %s",car.brand);
            printf("\n Model : %s",car.model);
            printf("\n Price per day : %.2f",car.price_per_day);
            printf("\n Status : %s \n ",car.status);
        }
    }
    fclose(file);

}

void rentCar()
{
   struct Car car;
   struct Rental rent;
   int id;
   int found=0;
   FILE *file=fopen("cars.txt","rb+");
   FILE *fileRent=fopen("rentals.txt","ab");
   if(file==NULL || fileRent == NULL)
   {
    printf("Error opening file !");
    return ;
   }

   printf("Enter car ID to rent : ");
   scanf("%d",&id);

   while(fread(&car,sizeof(car),1,file))
   {
    if(car.id==id && strcmp(car.status,"Available")==0)
    {
        found=1;
        printf("Enter Customer Name : ");
        scanf("%[^\n]",rent.customer_name);
        printf("Enter Number of Days : ");
        scanf("%d",&rent.days);
        rent.car_id=id;
        rent.total_amount=rent.days*car.price_per_day;
        strcpy(car.status,"Rented");
        fseek(file,-sizeof(car),SEEK_CUR);
        fwrite(&car,sizeof(car),1,fileRent);
        fwrite(&rent,sizeof(rent),1,fileRent);
        printf("\nCar rented successfully! ");
        printf("Total Bill : ₹ %.2f \n",rent.total_amount);
        break;
    }
   }
   if(!found)
   printf("\nCar not available or invalid ID!\n");

   fclose(file);
   fclose(fileRent);

}

void returnCar()
{
     struct Car car;
    struct Rental rent;
    int id;
    int found = 0;

    FILE *file = fopen("cars.txt", "rb+");
    if (file == NULL) 
    {
        printf("No cars found!\n");
        return;
    }

    printf("\nEnter Car ID to return: ");
    scanf("%d", &id);

    while (fread(&car, sizeof(car), 1, file))
    {
        if (car.id == id && strcmp(car.status, "Rented") == 0) 
        {
            found = 1;
            printf("\nCar Returned Successfully!\n");
            printf("Enter any late days (0 if none): ");
            int late_days;
            scanf("%d", &late_days);

            float fine = late_days * 200; 
            printf("Fine: ₹%.2f\n", fine);

            printf("Base rent (per day): ₹%.2f\n", car.price_per_day);
            printf("Total Rent (without fine): ₹%.2f\n", car.price_per_day);
            printf("Total with fine: ₹%.2f\n", car.price_per_day + fine);

            strcpy(car.status, "Available");
            fseek(file, -sizeof(car), SEEK_CUR);
            fwrite(&car, sizeof(car), 1, file);
            break;
        }
    }

    if (!found)
        printf("\nInvalid Car ID or car is not rented!\n");

    fclose(file);

}
void viewRentals()
{
    struct Rental rent;
    FILE *fileRent = fopen("rentals.txt", "rb");
    if (fileRent == NULL)
    {
        printf("No rental records found!\n");
        return;
    }

    printf("\n===== RENTAL RECORDS =====\n");
    while (fread(&rent, sizeof(rent), 1, fileRent))
    {
        printf("\nCar ID: %d " ,rent.car_id);
        printf("\nCustomer: %s " ,rent.customer_name);
        printf("\nDays: %d ",rent.days);
        printf("\nTotal: %.2f\n",rent.total_amount);
    }

    fclose(fileRent);
}*/
