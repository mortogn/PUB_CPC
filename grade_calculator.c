#include<stdio.h>
#include<stdbool.h>
#include<string.h>

bool minMax(int value, int gte, int lt) {
    return value >= gte && value < lt;
}

int main() {
    int score;
    float gradePoint = 0.00;
    char letterGrade[3] = "F";

    printf("What's your score?\n");
    scanf("%d", &score);

    if(minMax(score, 40, 45)) {
        gradePoint = 2.00;
        strcpy(letterGrade, "D");
    }

    if(minMax(score, 45, 50)) {
        gradePoint = 2.25;
        strcpy(letterGrade, "C");
    }

    if(minMax(score, 50, 55)) {
        gradePoint = 2.50;
        strcpy(letterGrade, "C+");
    }

    if(minMax(score, 55, 60)) {
        gradePoint = 2.75;
        strcpy(letterGrade, "B-");
    }

    if(minMax(score, 60, 65)) {
        gradePoint = 3.00;
        strcpy(letterGrade, "B");
    }

    
    if(minMax(score, 65, 70)) {
        gradePoint = 3.25;
        strcpy(letterGrade, "B+");
    }
    
    if(minMax(score, 70, 75)) {
        gradePoint = 3.50;
        strcpy(letterGrade, "A-");
    }
    
    if(minMax(score, 75, 80)) {
        gradePoint = 3.75;
        strcpy(letterGrade, "A");
    }

    
    if(minMax(score, 80, 101)) {
        gradePoint = 4.00;
        strcpy(letterGrade, "A+");
    }

    printf("%.2f is your grade point.\nLetter Grade: %s", gradePoint, letterGrade);

}