#include <stdio.h>

int main() {
    FILE *fp;
    char name[50];
    int roll, i;

    fp = fopen("students.txt", "w");

    if (fp == NULL) {
        printf("File cannot be opened.\n");
        return 1;
    }

    for (i = 1; i <= 3; i++) {
        printf("\nEnter details of student %d\n", i);

        printf("Enter name: ");
        scanf("%49s", name);

        printf("Enter roll number: ");
        scanf("%d", &roll);

        fprintf(fp, "Student %d\n", i);
        fprintf(fp, "Name: %s\n", name);
        fprintf(fp, "Roll Number: %d\n\n", roll);
    }

    fclose(fp);

    fp = fopen("students.txt", "r");

    if (fp == NULL) {
        printf("File cannot be read.\n");
        return 1;
    }

    printf("\nStored student records:\n\n");

    char ch;
    while ((ch = fgetc(fp)) != EOF) {
        putchar(ch);
    }

    fclose(fp);

    return 0;
}