#include <stdio.h>

int main() {
    float act, gpa;
    int top;

    printf("Enter the student's ACT score: ");
    scanf("%f", &act);

    printf("Is the student in the top half? (1=Yes, 0=No): ");
    scanf("%d", &top);

    printf("Enter the student's GPA: ");
    scanf("%f", &gpa);


    if ((act >= 18 && gpa >= 2.0) ||  
        (act >= 18 && top == 1)    ||   
        (gpa >= 2.0 && top == 1)) {     
        printf("This student is ELIGIBLE (meets at least two criteria).\n");
    } else {
        printf("This student is NOT ELIGIBLE (does not meet enough criteria).\n");
    }

    return 0;
}