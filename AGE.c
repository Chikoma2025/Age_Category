#include <stdio.h>

void categorizeAge() {
    int age; // variable to store the user's age

    // prompt the user to enter their age
    printf("Enter your age: ");
    scanf("%d", &age);

    // categorize the age using if-else statements
    if (age < 13) {
        printf("you are a child!\n");
    } else if (age >= 13 && age <= 19) {
        printf("you are a teenager!\n");
    } else {
        printf("you are an adult!\n");
    }
}

int main() {
    categorizeAge();
    return 0;
}
