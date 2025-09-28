#include<stdio.h>

int main() {

    int number, multiTill;

    printf("What's the number you want the multiplication table for?\n");
    scanf("%d", &number);

    printf("How many times should we multiply %d?\n", number);
    scanf("%d", &multiTill);

    for(int i = 1; i <= multiTill; i++) {
        printf("%d x %d = %d\n", number, i, number * i);
    }

    return 0;
}