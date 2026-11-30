#include <stdio.h>

int main() {
    FILE *fp;
    char name[50];
    int roll;

    fp = fopen("student.txt", "w");

    if (fp == NULL) {
        printf("File cannot be opened.\n");
        return 1;
    }

    printf("Enter student name: ");
    scanf("%49s", name);

    printf("Enter roll number: ");
    scanf("%d", &roll);

    fprintf(fp, "Name: %s\n", name);
    fprintf(fp, "Roll Number: %d\n", roll);

    fclose(fp);

    fp = fopen("student.txt", "r");

    if (fp == NULL) {
        printf("File cannot be read.\n");
        return 1;
    }

    printf("\nStudent details from file:\n");

    char ch;
    while ((ch = fgetc(fp)) != EOF) {
        putchar(ch);
    }

    fclose(fp);

    return 0;
}