//Question:5
//David wants to track his reading progress for one week to see how consistent he is with his
//reading habit.
//Program Requirements:
//Write a C program that:
//1. Asks David to input his daily reading time (in minutes) for 7 days (Monday to Sunday)
//2. Calculates and displays:
//a. Total reading time for the week (in hours and minutes)
//b. Average daily reading time
//c. Longest reading session and which day it was
//d. Shortest reading session and which day it was
//3. Tracks:
//a. Number of days he met his 20-minute daily goal
//b. Number of days he read for more than 45 minutes
//4. Shows his reading consistency percentage
//5. Provides simple motivational feedback based on his weekly performance

#include <stdio.h>

int main() {
    int i;
    int time;          
    int total = 0;     
    float avg;          
    int max = -1, min = 99999;
    char maxDay[10] = "", minDay[10] = "";
    int goal20 = 0, goal45 = 0;

    char *days[] = {"Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday"};

    for (i = 0; i < 7; i++) {
        printf("Minutes read on %s: ", days[i]);
        scanf("%d", &time);

        total += time;

        if (time > max) {
            max = time;
            snprintf(maxDay, 10, "%s", days[i]);
        }

        if (time < min) {
            min = time;
            snprintf(minDay, 10, "%s", days[i]);
        }

        if (time >= 20) goal20++;
        if (time > 45) goal45++;
    }

    float totalHrs = (float)total / 60.0;
    avg = (float)total / 7.0;

    printf("1. Total: %.2f hrs (%d mins)\n", totalHrs, total);
    printf("2. Average: %.2f mins/day\n", avg);
    printf("3. Longest: %d mins on %s\n", max, maxDay);
    printf("4. Shortest: %d mins on %s\n", min, minDay);
    printf("5. 20-min goal met: %d day(s)\n", goal20);
    printf("6. Over 45 mins: %d day(s)\n", goal45);


    if (goal20 >= 5) {
        printf("?? Great consistency!\n");
    } else if (avg >= 30) {
        printf("?? Good effort!\n");
    } else {
        printf("?? Try to read more often.\n");
    }

    return 0;
}

