#include <stdio.h>

// Structure to store date
struct Date {
    int day;
    int month;
    int year;
};

// Function to calculate age
void calculateAge(struct Date birth, struct Date today) {
    int days, months, years;

    // Days in months (not considering leap year for simplicity)
    int monthDays[] = {31,28,31,30,31,30,31,31,30,31,30,31};

    // If birth date is greater than current date, borrow days
    if (birth.day > today.day) {
        today.day += monthDays[birth.month - 1];
        today.month -= 1;
    }

    // Calculate days
    days = today.day - birth.day;

    // If birth month is greater than current month, borrow months
    if (birth.month > today.month) {
        today.month += 12;
        today.year -= 1;
    }

    // Calculate months and years
    months = today.month - birth.month;
    years = today.year - birth.year;

    // Output result
    printf("\nYour Age is: %d Years, %d Months, %d Days\n", years, months, days);
}

int main() {
    struct Date birth, today;

    // Input birth date
    printf("Enter Birth Date (DD MM YYYY): ");
    scanf("%d %d %d", &birth.day, &birth.month, &birth.year);

    // Input current date
    printf("Enter Current Date (DD MM YYYY): ");
    scanf("%d %d %d", &today.day, &today.month, &today.year);

    // Calculate age
    calculateAge(birth, today);

    return 0;
}