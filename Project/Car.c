#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define ADMIN_USER "admin"
#define ADMIN_PASS "1234"

struct Car {
    int id;
    char brand[50];
    char model[50];
    float price_per_day;
    char status[20];
};

struct Rental {
    int car_id;
    char customer_name[50];
    int days;
    float total_amount;
};

// Function declarations
void adminLogin();
void menu();
void addCar();
void viewCars();
void modifyCar();
void deleteCar();
void rentCar();
void returnCar();
void viewRentals();
void incomeReport();

// Helper
int carExists(int id);

int main() {
    adminLogin();
    int choice;

    do {
        menu();
        printf("Enter your choice: ");
        scanf("%d", &choice);
        getchar();

        switch (choice) {
            case 1: addCar(); break;
            case 2: modifyCar(); break;
            case 3: deleteCar(); break;
            case 4: viewCars(); break;
            case 5: rentCar(); break;
            case 6: returnCar(); break;
            case 7: viewRentals(); break;
            case 8: incomeReport(); break;
            case 9: printf("\nExiting system... Goodbye!\n"); break;
            default: printf("\nInvalid choice! Try again.\n");
        }
    } while (choice != 9);

    return 0;
}

// ---------------- ADMIN LOGIN ----------------
void adminLogin() {
    char user[20], pass[20];
    printf("==== CAR RENTAL SYSTEM LOGIN ====\n");
    printf("Username: ");
    scanf("%s", user);
    printf("Password: ");
    scanf("%s", pass);

    if (strcmp(user, ADMIN_USER) != 0 || strcmp(pass, ADMIN_PASS) != 0) {
        printf("\nInvalid login! Access denied.\n");
        exit(0);
    }
    printf("\nLogin successful! Welcome, Admin.\n");
}

// ---------------- MENU ----------------
void menu() {
    printf("\n===== MAIN MENU =====\n");
    printf("1. Add Vehicle\n");
    printf("2. Modify Vehicle\n");
    printf("3. Delete Vehicle\n");
    printf("4. View All Vehicles\n");
    printf("5. Rent a Vehicle\n");
    printf("6. Return a Vehicle\n");
    printf("7. View Girvee (Rental) History\n");
    printf("8. Income Report\n");
    printf("9. Exit\n");
}

// ---------------- ADD VEHICLE ----------------
void addCar() {
    struct Car car;
    FILE *fp = fopen("vehicle.txt", "a");
    if (!fp) {
        printf("Error opening file!\n");
        return;
    }

    printf("Enter Vehicle ID: ");
    scanf("%d", &car.id);
    getchar();

    if (carExists(car.id)) {
        printf("Vehicle ID already exists!\n");
        fclose(fp);
        return;
    }

    printf("Enter Brand: ");
    fgets(car.brand, sizeof(car.brand), stdin);
    car.brand[strcspn(car.brand, "\n")] = '\0';

    printf("Enter Model: ");
    fgets(car.model, sizeof(car.model), stdin);
    car.model[strcspn(car.model, "\n")] = '\0';

    printf("Enter Price per Day: ");
    scanf("%f", &car.price_per_day);
    strcpy(car.status, "Available");

    fprintf(fp, "%d,%s,%s,%.2f,%s\n", car.id, car.brand, car.model, car.price_per_day, car.status);
    fclose(fp);
    printf("\nVehicle added successfully!\n");
}

// ---------------- VIEW ALL VEHICLES ----------------
void viewCars() {
    FILE *fp = fopen("vehicle.txt", "r");
    if (!fp) {
        printf("No vehicle data found!\n");
        return;
    }

    struct Car car;
    printf("\n==== ALL VEHICLES ====\n");
    while (fscanf(fp, "%d,%49[^,],%49[^,],%f,%19[^\n]\n",
                  &car.id, car.brand, car.model, &car.price_per_day, car.status) == 5) {
        printf("ID: %d | %s %s | ₹%.2f/day | Status: %s\n",
               car.id, car.brand, car.model, car.price_per_day, car.status);
    }
    fclose(fp);
}

// ---------------- MODIFY VEHICLE ----------------
void modifyCar() {
    int id, found = 0;
    struct Car car;
    FILE *fp = fopen("vehicle.txt", "r");
    FILE *temp = fopen("temp.txt", "w");
    if (!fp || !temp) {
        printf("Error opening file!\n");
        return;
    }

    printf("Enter Vehicle ID to modify: ");
    scanf("%d", &id);
    getchar();

    while (fscanf(fp, "%d,%49[^,],%49[^,],%f,%19[^\n]\n",
                  &car.id, car.brand, car.model, &car.price_per_day, car.status) == 5) {
        if (car.id == id) {
            found = 1;
            printf("Enter new Brand: ");
            fgets(car.brand, sizeof(car.brand), stdin);
            car.brand[strcspn(car.brand, "\n")] = '\0';

            printf("Enter new Model: ");
            fgets(car.model, sizeof(car.model), stdin);
            car.model[strcspn(car.model, "\n")] = '\0';

            printf("Enter new Price per Day: ");
            scanf("%f", &car.price_per_day);
            getchar();
        }
        fprintf(temp, "%d,%s,%s,%.2f,%s\n", car.id, car.brand, car.model, car.price_per_day, car.status);
    }

    fclose(fp);
    fclose(temp);
    remove("vehicle.txt");
    rename("temp.txt", "vehicle.txt");

    if (found)
        printf("\nVehicle modified successfully!\n");
    else
        printf("\nVehicle ID not found!\n");
}

// ---------------- DELETE VEHICLE ----------------
void deleteCar() {
    int id, found = 0;
    struct Car car;
    FILE *fp = fopen("vehicle.txt", "r");
    FILE *temp = fopen("temp.txt", "w");
    if (!fp || !temp) {
        printf("Error opening file!\n");
        return;
    }

    printf("Enter Vehicle ID to delete: ");
    scanf("%d", &id);

    while (fscanf(fp, "%d,%49[^,],%49[^,],%f,%19[^\n]\n",
                  &car.id, car.brand, car.model, &car.price_per_day, car.status) == 5) {
        if (car.id == id) {
            found = 1;
            continue;
        }
        fprintf(temp, "%d,%s,%s,%.2f,%s\n",
                car.id, car.brand, car.model, car.price_per_day, car.status);
    }

    fclose(fp);
    fclose(temp);
    remove("vehicle.txt");
    rename("temp.txt", "vehicle.txt");

    if (found)
        printf("\nVehicle deleted successfully!\n");
    else
        printf("\nVehicle ID not found!\n");
}

// ---------------- RENT VEHICLE ----------------
void rentCar() {
    int id, found = 0;
    struct Car car;
    struct Rental rent;

    FILE *fp = fopen("vehicle.txt", "r");
    FILE *temp = fopen("temp.txt", "w");
    FILE *rental = fopen("girvee.txt", "a");

    if (!fp || !temp || !rental) {
        printf("Error opening file!\n");
        return;
    }

    printf("Enter Vehicle ID to rent: ");
    scanf("%d", &id);
    getchar();

    while (fscanf(fp, "%d,%49[^,],%49[^,],%f,%19[^\n]\n",
                  &car.id, car.brand, car.model, &car.price_per_day, car.status) == 5) {
        if (car.id == id && strcmp(car.status, "Available") == 0) {
            found = 1;
            printf("Enter Customer Name: ");
            fgets(rent.customer_name, sizeof(rent.customer_name), stdin);
            rent.customer_name[strcspn(rent.customer_name, "\n")] = '\0';

            printf("Enter Number of Days: ");
            scanf("%d", &rent.days);

            rent.car_id = id;
            rent.total_amount = rent.days * car.price_per_day;
            strcpy(car.status, "Rented");

            fprintf(rental, "%d,%s,%d,%.2f\n",
                    rent.car_id, rent.customer_name, rent.days, rent.total_amount);

            printf("\nVehicle rented successfully! Total = ₹%.2f\n", rent.total_amount);
        }
        fprintf(temp, "%d,%s,%s,%.2f,%s\n",
                car.id, car.brand, car.model, car.price_per_day, car.status);
    }

    fclose(fp);
    fclose(temp);
    fclose(rental);
    remove("vehicle.txt");
    rename("temp.txt", "vehicle.txt");

    if (!found)
        printf("\nVehicle not found or not available!\n");
}

// ---------------- RETURN VEHICLE ----------------
void returnCar() {
    int id, found = 0;
    struct Car car;
    FILE *fp = fopen("vehicle.txt", "r");
    FILE *temp = fopen("temp.txt", "w");

    printf("Enter Vehicle ID to return: ");
    scanf("%d", &id);

    while (fscanf(fp, "%d,%49[^,],%49[^,],%f,%19[^\n]\n",
                  &car.id, car.brand, car.model, &car.price_per_day, car.status) == 5) {
        if (car.id == id && strcmp(car.status, "Rented") == 0) {
            found = 1;
            strcpy(car.status, "Available");
            printf("\nVehicle returned successfully!\n");
        }
        fprintf(temp, "%d,%s,%s,%.2f,%s\n",
                car.id, car.brand, car.model, car.price_per_day, car.status);
    }

    fclose(fp);
    fclose(temp);
    remove("vehicle.txt");
    rename("temp.txt", "vehicle.txt");

    if (!found)
        printf("\nInvalid Vehicle ID or not rented!\n");
}

// ---------------- VIEW GIRVEE HISTORY ----------------
void viewRentals() {
    FILE *fp = fopen("girvee.txt", "r");
    if (!fp) {
        printf("No girvee records found!\n");
        return;
    }

    struct Rental rent;
    printf("\n==== GIRVEE (RENTAL) HISTORY ====\n");
    while (fscanf(fp, "%d,%49[^,],%d,%f\n",
                  &rent.car_id, rent.customer_name, &rent.days, &rent.total_amount) == 4) {
        printf("Vehicle ID: %d | Customer: %s | Days: %d | Total: ₹%.2f\n",
               rent.car_id, rent.customer_name, rent.days, rent.total_amount);
    }
    fclose(fp);
}

// ---------------- INCOME REPORT ----------------
void incomeReport() {
    FILE *fp = fopen("girvee.txt", "r");
    if (!fp) {
        printf("No girvee data found!\n");
        return;
    }

    struct Rental rent;
    float total = 0;
    while (fscanf(fp, "%d,%49[^,],%d,%f\n",
                  &rent.car_id, rent.customer_name, &rent.days, &rent.total_amount) == 4) {
        total += rent.total_amount;
    }
    fclose(fp);
    printf("\nTotal Income from Girvee: ₹%.2f\n", total);
}

// ---------------- HELPER FUNCTION ----------------
int carExists(int id) {
    struct Car car;
    FILE *fp = fopen("vehicle.txt", "r");
    if (!fp) return 0;

    while (fscanf(fp, "%d,%49[^,],%49[^,],%f,%19[^\n]\n",
                  &car.id, car.brand, car.model, &car.price_per_day, car.status) == 5) {
        if (car.id == id) {
            fclose(fp);
            return 1;
        }
    }
    fclose(fp);
    return 0;
}