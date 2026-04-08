#include <stdio.h>

int main() {
    char input[100], firstName[50], lastName[50];
    int i = 0, j = 0;
    
    printf("Enter the full name (First Last): ");
    gets(input);  // Read the input name

    // Extract the first name
    while (input[i] != ' ' && input[i] != '\0') {
        firstName[i] = input[i];
        i++;
    }
    firstName[i] = '\0';  // Null terminate the first name
    i++;  // Skip the space

    // Extract the last name
    while (input[i] != '\0') {
        lastName[j] = input[i];
        i++;
        j++;
    }
    lastName[j] = '\0';  // Null terminate the last name

    // Print the formatted name
    printf("MR. %c. %s\n", firstName[0], lastName);

    return 0;
}