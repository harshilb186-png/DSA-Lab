#include <stdio.h>

/* Check Leap Year */
int isLeap(int year) {
    if (year % 400 == 0)
        return 1;
    if (year % 100 == 0)
        return 0;
    if (year % 4 == 0)
        return 1;
    return 0;
}

int main() {
    int month, year;

    /* Arrays */
    char *days[] = {"Sun", "Mon", "Tue", "Wed", "Thu", "Fri", "Sat"};
    char *months[] = {"January", "February", "March", "April", "May", "June",
                      "July", "August", "September", "October", "November", "December"};
    int daysInMonth[] = {31, 28, 31, 30, 31, 30,
                         31, 31, 30, 31, 30, 31};

    printf("Enter month (1-12): ");
    scanf("%d", &month);
    printf("Enter year: ");
    scanf("%d", &year);

    /* Adjust February for leap year */
    if (isLeap(year))
        daysInMonth[1] = 29;

    /* Calculate day of week for 1st date */
    int totalDays = 0;

    for (int y = 1900; y < year; y++)
        totalDays += isLeap(y) ? 366 : 365;

    for (int m = 0; m < month - 1; m++)
        totalDays += daysInMonth[m];

    int startDay = (totalDays + 1) % 7;

    /* Display Calendar */
    printf("\n  %s %d\n", months[month - 1], year);//because month index starts from 0

    for (int i = 0; i < 7; i++)
        printf("%s  ", days[i]);
    printf("\n");

    for (int i = 0; i < startDay; i++)
        printf("     ");

    for (int day = 1; day <= daysInMonth[month - 1]; day++) {
        printf("%3d  ", day);
        if ((day + startDay) % 7 == 0)
            printf("\n");
    }

    printf("\n");
    return 0;
}
