#include <stdio.h>
#include <string.h>

// STEP 2: Define structure
struct Student {
    int id;
    char name[50];
    int age;
};

// STEP 3: Database
struct Student db[100];
int count = 0;

// CREATE
void createStudent() {
    printf("Enter ID: ");
    scanf("%d", &db[count].id);

    printf("Enter Name: ");
    scanf("%s", db[count].name);

    printf("Enter Age: ");
    scanf("%d", &db[count].age);

    count++;

    printf("Student added successfully!\n");
}

// READ
void readStudents() {
    if (count == 0) {
        printf("No records found.\n");
        return;
    }

    for (int i = 0; i < count; i++) {
        printf("\nID: %d\n", db[i].id);
        printf("Name: %s\n", db[i].name);
        printf("Age: %d\n", db[i].age);
    }
}

// UPDATE
void updateStudent() {
    int id;
    printf("Enter ID to update: ");
    scanf("%d", &id);

    for (int i = 0; i < count; i++) {
        if (db[i].id == id) {
            printf("Enter new name: ");
            scanf("%s", db[i].name);

            printf("Enter new age: ");
            scanf("%d", &db[i].age);

            printf("Record updated!\n");
            return;
        }
    }
    printf("Student not found.\n");
}

// DELETE
void deleteStudent() {
    int id;
    printf("Enter ID to delete: ");
    scanf("%d", &id);

    for (int i = 0; i < count; i++) {
        if (db[i].id == id) {
            for (int j = i; j < count - 1; j++) {
                db[j] = db[j + 1];
            }
            count--;

            printf("Record deleted!\n");
            return;
        }
    }
    printf("Student not found.\n");
}

// STEP 5: MENU AND MAIN LOOP
int main() {
    int choice;

    while (1) {
        printf("\n--- SIMPLE CRUD SYSTEM ---\n");
        printf("1. Create\n2. Read\n3. Update\n4. Delete\n5. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: createStudent(); break;
            case 2: readStudents(); break;
            case 3: updateStudent(); break;
            case 4: deleteStudent(); break;
            case 5: return 0;
            default: printf("Invalid choice.\n");
        }
    }
}
