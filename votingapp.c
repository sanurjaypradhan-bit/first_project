#include <stdio.h>

int main() {
    int birth_year, current_year, age;

    printf("Enter your birth year: ");
    scanf("%d", &birth_year);

    printf("Enter current year: ");
    scanf("%d", &current_year);

    age = current_year - birth_year;

    if (age >= 18) {
        printf("Your age is %d. \nYou are eligible to vote.\n", age);
    } else if (age >= 1) {
        printf("Your age is %d. \nYou are not eligible to vote. \nWait %d more years.\n",
               age, 18 - age);
    } else {
        printf("Invalid year entered.\n");
    }

    return 0;
}