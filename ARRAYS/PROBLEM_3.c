/*

Problem : Array Analysis and Transformation

Statement : Write a C program that performs the following operations on a one-dimensional integer array.

Requirements :

a) void analyseArray(int a[], int n, int *evenCount, int *oddCount, int *evenSum);
- Count the number of even and odd elements.
- Calculate the sum of all even elements.
- Return all three results through pointer parameters.

b) void rearrangeArray(int a[], int n);
- Move all negative elements to the beginning of the array.
- Move all non-negative elements to the end.

c) Display the original analysis results and the rearranged array in main().

Concepts tested :

1D arrays
Functions
Pointer parameters
Array manipulation
Loops and conditions

*/

#include<stdio.h>

void RearrangeArray(int a[], int n);
void AnalyseArray(int a[], int n, int *EvenCount, int *OddCount, int *EvenSum);

int main() {
    int i; int EvenSum = 0; int EvenCount = 0; int OddCount = 0; int n;

    printf("ENETR NUMBER OF ELEMENTS YOU WANT IN ARRAY(n) : ");
    scanf("%d", &n);

    int a[n];

    printf("ENTER THE ELEMENTS : ");
    for(i = 0; i < n; i++) {

        scanf("%d", &a[i]);
    }

    printf("THE ANALYSIS RESULT FOR THE ARRAY IS : \n\n");

    AnalyseArray(a, n, &EvenCount, &OddCount, &EvenSum);
    printf("NUMBER OF EVEN ELEMENTS IN ARRAY ARE : %d\n", EvenCount);
    printf("NUMBER OF ODD ELEMENTS IN ARRAY ARE : %d\n", OddCount);
    printf("SUM OF EVEN ELEMENTS IN ARRAY IS : %d\n\n", EvenSum);

    RearrangeArray(a, n);
    
    printf("THE RE-ARRANGED ARRAYS IS : ");
    for(i = 0; i < n; i++) {
        printf("%d ", a[i]);        
    }
}



void AnalyseArray(int  a[], int n, int *EvenCount, int *OddCount, int *EvenSum) {

    int i;

    for(i = 0; i < n; i++) {
        if(a[i] % 2 == 0) {

            (*EvenCount)++;
            *EvenSum += a[i];
        
        }else {
            (*OddCount)++;
        }
    }
}

void RearrangeArray(int a[], int n) {
    int i; int j; int initial = a[0]; int temp;

    for(i = 0; i < n; i++) {
        for(j = i + 1; j < n; j++) {

            if(a[j] < 0) {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
}