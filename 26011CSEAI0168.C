
#include <stdio.h>

struct StudentScore {
    int id;
    char name[30];
    int marks[4];
    float average;
};

int main() {
    struct StudentScore s[50];
    char subjectNames[4][30];

    int n, i, j, total;
    float maxAvg;
    int maxMarks;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for(i = 0; i < 4; i++) {
        printf("Enter subject name: ");
        scanf("%s", subjectNames[i]);
    }

    for(i = 0; i < n; i++) {

        printf("\nEnter ID: ");
        scanf("%d", &s[i].id);

        printf("Enter name: ");
        scanf("%s", s[i].name);

        total = 0;

        for(j = 0; j < 4; j++) {
            printf("Enter %s marks: ", subjectNames[j]);
            scanf("%d", &s[i].marks[j]);

            total = total + s[i].marks[j];
        }

        s[i].average = total / 4.0;
    }

    maxAvg = s[0].average;

    for(i = 1; i < n; i++) {
        if(s[i].average > maxAvg)
            maxAvg = s[i].average;
    }

    printf("\nOVERALL TOPPER:\n");

    for(i = 0; i < n; i++) {
        if(s[i].average == maxAvg) {
            printf("%s - %.2f\n", s[i].name, s[i].average);
        }
    }

    printf("\nSUBJECT TOPPERS:\n");

    for(j = 0; j < 4; j++) {

        maxMarks = s[0].marks[j];

        for(i = 1; i < n; i++) {
            if(s[i].marks[j] > maxMarks)
                maxMarks = s[i].marks[j];
        }

        printf("\n%s:\n", subjectNames[j]);

        for(i = 0; i < n; i++) {
            if(s[i].marks[j] == maxMarks) {
                printf("%s - %d\n",
                       s[i].name, s[i].marks[j]);
            }
        }
    }

    return 0;
}
