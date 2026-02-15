#include <stdio.h>
int main()
{
    printf("This is a GPA calculator for the first semester in department of computer science\n");
    printf("it will calculate the Grade point averge for the subjects you will input\n");
    int num_of_sub;
    printf("\n");
    printf("How many compulsory subjects are you offering\n");
    scanf("%d", &num_of_sub);
    printf("\n");
    printf("you are going to list out your compulsory subjects, their various units and your score\n");
    int Grade_point = 0;
    int count = 0;
    float grade_point_average;
    int total_units = 0;
    while (count != num_of_sub)
    {
        int score;
        int value;
        int point;
        printf("which subject is this?: \n");
        char subject[70];
        int units;
        scanf("%s", subject);
        printf("\n");
        printf("how Many units is the course?: \n");
        scanf("%d", &units);
        total_units += units;
        printf("\n");
        printf("What was your score in %s?: \n", subject);
        scanf("%d", &score);
        printf("\n");
        printf("-----------------------------\n");
        if (score >= 70)
        {
            printf("You got an A\n\n");
            value = 5;
        }
        else if (score >= 60)
        {
            printf("you got a B\n\n");
            value = 4;
        }
        else if (score >= 50)
        {
            printf("you got a C \n\n");
            value = 3;
        }
        else if (score >= 45)
        {
            printf("you got a D \n\n");
            value = 2;
        }
        else if (score >= 40)
        {
            printf("you got a E \n\n");
            value = 1;
        }
        else if (score > 100)
        {
            printf("Invalid score");
            break;
        }
        else
        {
            printf("You got an F \n \n");
            value = 0;
        }
        point = units * value;
        Grade_point += point;
        count++;
    }
    grade_point_average = (float)Grade_point / (float)total_units;
    printf("the total amount of units is %d\n", total_units);
    printf("Your total grade point is %d\n", Grade_point);
    printf("your grade point average is %.2f ", grade_point_average);
    return 0;
}