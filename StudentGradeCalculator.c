#include <stdio.h>

#define MAX 50

float computeAverage(float array[], int count);
char  getGrade(float average);

int main(void)
{
    int   n;
    float scores[MAX];
    int   i;
    float average;
    char  grade;

    /* input: number of scores */
    do {
        printf("How many scores (1-%d)? ", MAX);
        scanf("%d", &n);
    } while (n < 1 || n > MAX);

    /* input: each score */
    for (i = 0; i < n; i++) {
        printf("Enter score #%d: ", i + 1);
        scanf("%f", &scores[i]);
    }

    average = computeAverage(scores, n);
    grade   = getGrade(average);

    printf("\nAverage = %.2f\n", average);
    printf("Grade   = %c\n", grade);

    switch (grade) {
        case 'A': {
            printf("Excellent job!\n");
            break;
        }
        case 'B': {
            printf("Good work.\n");
            break;
        }
        case 'C': {
            printf("Fair effort.\n");
            break;
        }
        case 'D': {
            printf("Needs improvement.\n");
            break;
        }
        default: {
            printf("See instructor for help.\n");
            break;
        }
    }

    /* pause so the console stays open on some systems */
    int quit = 1;
    while (quit != 0) {
        printf("\nEnter 0 to quit: ");
        scanf("%d", &quit);
    }

    return 0;
}

float computeAverage(float array[], int count)
{
    float sum = 0.0f;
    for (int i = 0; i < count; ++i) {
        sum += array[i];
    }
    return sum / count;
}

char getGrade(float average)
{
    if (average >= 80) {
        return 'A';
    } else if (average >= 70) {
        return 'B';
    } else if (average >= 60) {
        return 'C';
    } else if (average >= 50) {
        return 'D';
    } else {
        return 'F';
    }
}
