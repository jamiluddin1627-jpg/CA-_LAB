#include <stdio.h>
float convertToGPA(float number)
{
    if (number >= 80)
    {
        return 4.00;
    }
    else if (number >= 75 && number < 80)
    {
        return 3.75;
    }
    else if (number >= 70 && number < 75)
    {
        return 3.50;
    }
    else if (number >= 65 && number < 70)
    {
        return 3.25;
    }
    else if (number >= 60 && number < 65)
    {
        return 3.00;
    }
    else if (number >= 55 && number < 60)
    {
        return 2.75;
    }
    else if (number >= 50 && number < 55)
    {
        return 2.50;
    }
    else if (number >= 45 && number < 50)
    {
        return 2.25;
    }
    else if (number >= 40 && number < 45)
    {
        return 2.00;
    }
    else
    {
        return 0.00;
    }
}
int main()
{
    float number;
    float grade;
    float credit;
    float total_grade = 0.0;
    float total_credits = 0.0;
    float cgpa;
    int total_courses;
    printf("Total number of courses: ");
    scanf("%d", &total_courses);
    for (int i = 1; i <= total_courses; i++)
    {
        printf("Enter the number obtained for course %d: ", i);
        scanf("%f", &number);
        printf("Enter the credit for courses %d: ", i);
        scanf("%f", &credit);
        grade = convertToGPA(number);
        total_grade = total_grade + grade * credit;
        total_credits = total_credits + credit;
    }
    cgpa = total_grade / total_credits;
    printf("Total cgpa: %f", cgpa);
    if (cgpa == 4.00)
    {
        printf("\nCongratulationS! You got A+ .");
    }
    else if (cgpa < 4.00 && cgpa > 3.75)
    {
        printf("\nResult: A");
    }
    else if (cgpa < 3.75 && cgpa > 3.50)
    {
        printf("\nResult: A-");
    }
    else if (cgpa < 3.50 && cgpa > 3.25)
    {
        printf("\nResult: B");
    }
    else if (cgpa < 3.25 && cgpa > 3.00)
    {
        printf("\nResult: B+");
    }
    else if (cgpa < 3.00 && cgpa > 2.75)
    {
        printf("\nResult: B-");
    }
    else if (cgpa < 2.75 && cgpa > 2.50)
    {
        printf("\nResult: C+");
    }
    else if (cgpa < 2.50 && cgpa > 2.25)
    {
        printf("\nResult: C");
    }
    else if (cgpa < 2.50 && cgpa >= 2.00)
    {
        printf("\nResult: D");
    }
    else
    {
        printf("\nResult: F");
    }
}