#include <stdio.h>
int main() {
    int marks;
    char grade;
    printf("Enter your marks (0-100): ");
    if (scanf("%d", &marks) != 1) {
        printf("Invalid input. Please enter an integer.\n");
        return 1;
    }
    if (marks < 0 || marks > 100) {
        printf("Error: Marks must be between 0 and 100.\n");
        return 1; 
    } else if (marks >= 90) {
        grade = 'A';
    } else if (marks >= 80) {
        grade = 'B';
    } else if (marks >= 70) {
        grade = 'C';
    } else if (marks >= 60) {
        grade = 'D';
    } else {
        grade = 'F';
    }
printf("Your Grade is: %c\n", grade);
 // 3. Implement switch-case to display grade remarks
    printf("Remarks: ");
    switch (grade) {
        case 'A':
            printf("Excellent! Keep up the outstanding work.\n");
            break;
        case 'B':
            printf("Very Good! Great effort.\n");
            break;
        case 'C':
            printf("Good! But there is room for improvement.\n");
            break;
        case 'D':
            printf("Satisfactory. You passed, but need to study harder.\n");
            break;
        case 'F':
            printf("Fail. Better luck next time. Don't give up!\n");
            break;
        default:
            printf("Invalid Grade encountered.\n");
            break;
        }
return 0;
}
