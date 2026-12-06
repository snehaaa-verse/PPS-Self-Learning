#include <stdio.h>

int main() {
    // Declare a file pointer to work with the text file
    FILE *fp;

    // Declare variables to store the student's name, roll number and loop counter
    char name[50];
    int roll, i;

    // Open students.txt in write mode to create or overwrite the file
    fp = fopen("students.txt", "w");

    // Check whether the file was successfully opened
    if (fp == NULL) {
        printf("File cannot be opened.\n");
        return 1; // Exit if the file cannot be opened
    }

    // Loop three times to collect information for three students
    for (i = 1; i <= 3; i++) {
        printf("\nEnter details of student %d\n", i);

        // Ask the user to enter the student's name
        printf("Enter name: ");
        scanf("%49s", name);

        // Ask the user to enter the student's roll number
        printf("Enter roll number: ");
        scanf("%d", &roll);

        // Write the student's record into the text file
        fprintf(fp, "Student %d\n", i);
        fprintf(fp, "Name: %s\n", name);
        fprintf(fp, "Roll Number: %d\n\n", roll);
    }

    // Close the file after writing all three records
    fclose(fp);

    // Reopen the file in read mode to retrieve stored information
    fp = fopen("students.txt", "r");

    // Check whether the file was successfully opened for reading
    if (fp == NULL) {
        printf("File cannot be read.\n");
        return 1;
    }

    // Display a heading before printing the stored records
    printf("\nStored student records:\n\n");

    // Declare a variable to read one character at a time
    char ch;

    // Read each character from the file until the end is reached
    while ((ch = fgetc(fp)) != EOF) {
        // Print the character read from the file
        putchar(ch);
    }

    // Close the file after reading its contents
    fclose(fp);

    // Return 0 to indicate successful program execution
    return 0;
}