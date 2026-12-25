#include <stdio.h>  // Includes standard input and output functions

int main() {

    int n = 3;          // Total number of students
    int rollNo;         // Stores the student's roll number
    char name[50];      // Stores the student's name
    float marks;        // Stores the student's marks

    // STEP 1: WRITE MULTIPLE RECORDS TO A FILE

    // Open class_records.txt in write mode
    // This creates the file if it does not exist
    FILE *file = fopen("class_records.txt", "w");

    // Check whether the file opened successfully
    if (file == NULL) {
        printf("Error opening file for writing!\n");
        return 1;  // Stop if there is an error
    }

    // Display a message before entering student details
    printf("--- Enter Details for %d Students ---\n", n);

    // Loop runs three times to collect details of three students
    for (int i = 0; i < n; i++) {

        printf("\nStudent %d:\n", i + 1);

        // Ask for the student's roll number
        printf("Enter Roll Number: ");
        scanf("%d", &rollNo);

        // Ask for the student's name
        printf("Enter Name: ");
        scanf("%49s", name);

        // Ask for the student's marks
        printf("Enter Marks: ");
        scanf("%f", &marks);

        // Write the student's details into the file
        // %.2f displays marks up to two decimal places
        fprintf(file, "Roll: %d | Name: %s | Marks: %.2f\n",
                rollNo, name, marks);
    }

    // Close the file after writing all records
    fclose(file);

    printf("\nAll 3 records successfully written to 'class_records.txt'!\n\n");

    // STEP 2: READ ALL RECORDS FROM THE FILE

    // Reopen the same file in read mode
    file = fopen("class_records.txt", "r");

    // Check whether the file opened successfully
    if (file == NULL) {
        printf("Error opening file for reading!\n");
        return 1;
    }

    // Display a heading before showing the saved records
    printf("--- Reading Records from class_records.txt ---\n");

    // Create a buffer to temporarily store each line
    char buffer[150];

    // Read the file one line at a time until the end
    while (fgets(buffer, sizeof(buffer), file) != NULL) {

        // Display the line read from the file
        printf("%s", buffer);
    }

    // Close the file after reading
    fclose(file);

    return 0;  // End the program successfully
}