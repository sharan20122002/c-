#include <stdio.h>
#include <string.h>

struct Student {
    int roll;
    char name[50];
    float marks;
};

int main() {
    struct Student s[100];
    int choice, count = 0, roll, i;

    while(1) {
        printf("\n--- Student Management System ---\n");
        printf("1. Add Student\n");
        printf("2. Display Students\n");
        printf("3. Search Student\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if(choice == 1) {
            printf("Enter Roll: ");
            scanf("%d", &s[count].roll);
            printf("Enter Name: ");
            scanf("%s", s[count].name);
            printf("Enter Marks: ");
            scanf("%f", &s[count].marks);
            count++;
            printf("Student Added!\n");
        }
        else if(choice == 2) {
            printf("\nRoll\tName\tMarks\n");
            for(i = 0; i < count; i++)
                printf("%d\t%s\t%.2f\n", s[i].roll, s[i].name, s[i].marks);
        }
        else if(choice == 3) {
            printf("Enter roll number: ");
            scanf("%d", &roll);

            int found = 0;
            for(i = 0; i < count; i++) {
                if(s[i].roll == roll) {
                    printf("Found: %s - %.2f Marks\n", s[i].name, s[i].marks);
                    found = 1;
                    break;
                }
            }
            if(!found) printf("Student Not Found!\n");
        }
        else if(choice == 4) break;

        else printf("Invalid Choice!\n");
    }

    return 0;
}
