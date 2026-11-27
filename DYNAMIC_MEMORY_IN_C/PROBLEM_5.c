/*

Write a C program that:

1. Asks the user for the initial number of integers.
2. Dynamically allocates memory for that many integers.
3. Takes the integers as input.
4. Asks how many additional integers the user wants to add.
5. Resizes the allocated memory to accommodate the additional integers using realloc().
6. Takes the additional integers as input.
7. Prints the complete array.
8. Frees the allocated memory.

Constraint: Use pointers and DMA functions. Don't use a fixed-size array.

*/

#include<stdio.h>
#include<stdlib.h>

void logic();
int main() {

    logic();
}


void logic () {
    int *n; int initial; int i; int additional = 0; int input; int *temp;

    printf("ENTER NUMBER OF INTEGERS(n) : ");
    scanf("%d", &input);

    n = malloc(input * sizeof(int));

    if(n == NULL) {
        printf("ALLOCATION FAILED\n");
        return;

    }

    printf("ENETR VALUES FOR n : ");

    for(i = 0; i < input; i++) {
        scanf("%d", &n[i]);
    }

    printf("ARRAY BEFORE INCREASING THE SIZE IS : ");

    for(i = 0; i < input + additional; i++) {
    printf("%d \n", n[i]);

    }

    printf("ENTER NUMBER OF INTEGERS(n) YOU WANT TO ADD INTO ARRAY : ");
    scanf("%d", &additional);

    temp = realloc(n, (input + additional) * sizeof(int));

    if(temp == NULL) {
        printf("ALLOCATION FAILED\n");
        return;
    }

    n = temp;

    printf("ENTER VALUES THAT YOU WANT TO ADD : ");

    for(i = input; i < input + additional; i++) {
        scanf("%d", &n[i]);
    }

    printf("ARRAY AFTER INCREAING THE SIZE IS : ");

    for(i = 0; i < input + additional; i++) {
        printf("%d \n", n[i]);

    }


    free(n);
}