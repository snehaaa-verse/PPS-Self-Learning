
#include <stdio.h>  // Includes standard input/output functions like printf(), scanf(), fopen(), etc.

int main() {
    FILE *fp;       // Declares a file pointer to access and perform operations on a file.
    char name[50];  // Declares a character array to store the student's name.
    int roll, i;    // Declares variables for roll number and loop counter.

    // Opens the file "students.txt" in write mode.
    // If the file does not exist, it will be created.
    // If it already exists, its previous contents will be erased.
    fp = fopen("students.txt", "w");

    // Checks whether the file was opened successfully.
    if (fp == NULL) {
        printf("File cannot be opened.\n");  // Displays an error message.
        return 1;  // Terminates the program if the file cannot be opened.
    }

    // Loop executes three times to accept details of three students.
    for (i = 1; i <= 3; i++) {

        printf("\nEnter details of student %d\n", i);

        // Accepts the student's name from the user.
        printf("Enter name: ");
        scanf("%49s", name);  // Reads the name and prevents buffer overflow.

        // Accepts the student's roll number.
        printf("Enter roll number: ");
        scanf("%d", &roll);  // Stores the entered roll number in the variable.

        // Writes the student number into the file.
        fprintf(fp, "Student %d\n", i);

        // Writes the student's name into the file.
        fprintf(fp, "Name: %s\n", name);

        // Writes the student's roll number into the file.
        fprintf(fp, "Roll Number: %d\n\n", roll);
    }

    // Closes the file after writing all student records.
    fclose(fp);

    // Reopens the same file in read mode to display stored records.
    fp = fopen("students.txt", "r");

    // Checks whether the file was opened successfully for reading.
    if (fp == NULL) {
        printf("File cannot be read.\n");
        return 1;  // Terminates the program if reading fails.
    }

    // Displays a heading before printing the stored records.
    printf("\nStored student records:\n\n");

    char ch;  // Declares a character variable to read the file character by character.

    // Reads one character at a time until the end of the file (EOF).
    while ((ch = fgetc(fp)) != EOF) {
        putchar(ch);  // Displays each character on the screen.
    }

    // Closes the file after completing the reading operation.
    fclose(fp);

    return 0;  // Indicates successful execution of the program.
}
