
#include <stdio.h>
#include <string.h>

struct Employee {
    int empID;
    char name[50];
    int age;
};

void addEmployee(struct Employee *EmployeeList, int *numEmployees) {
    if (*numEmployees >= 100) {
        printf("Maximum employee limit reached.\n");
        return;
    }

    printf("Enter details for the new employee:\n");
    printf("Employee ID: ");
    scanf("%d", &EmployeeList[*numEmployees].empID);
    printf("Name: ");
    scanf("%s", &EmployeeList[*numEmployees].name); // Corrected line
    printf("Age: ");
    scanf("%d", &EmployeeList[*numEmployees].age);

    (*numEmployees)++;
    printf("New employee added.\n");
}

void displayEmployee(struct Employee *Employee_ptr) {
    printf("Employee ID: %d\n", Employee_ptr->empID);
    printf("Name: %s\n", Employee_ptr->name);
    printf("Age: %d\n", Employee_ptr->age);
}

void updateEmployeeInfo(struct Employee *EmployeeList, int *numEmployees, char *EmployeeName) {
    for (int i = 0; i < *numEmployees; i++) {
        if (strcmp(EmployeeList[i].name, EmployeeName) == 0) {
            printf("Enter new age for %s: ", EmployeeName);
            scanf("%d", &EmployeeList[i].age);
            printf("Employee information updated.\n");
            return; // Corrected line
        }
    }

    printf("Employee not found. Adding as a new employee.\n");
    addEmployee(EmployeeList, numEmployees);
}

int main() {
    struct Employee EmployeeList[100];
    int numEmployees = 0;
    int choice;

    while (1) {
        printf("\nMenu:\n");
        printf("1. Add Employee\n");
        printf("2. Update Employee Information\n");
        printf("3. Display All Employees\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addEmployee(EmployeeList, &numEmployees);
                break;
            case 2:
                char empName[100];
                printf("Enter the name of the employee to update: ");
                scanf("%s", empName);
                updateEmployeeInfo(EmployeeList, &numEmployees, empName);
                break;
            case 3:
                printf("Employee List:\n");
                for (int i = 0; i < numEmployees; i++) {
                    printf("Employee %d:\n", i + 1);
                    displayEmployee(&EmployeeList[i]);
                }
                break;
            case 4:
                printf("Exiting program.\n");
                return 0;
            default:
                printf("Invalid choice. Please try again.\n");
        }
    }
}
