/*

PRBLEM STATEMENT : ALLOCATE MEMORY FOR 5 INTEGERS USING calloc :

*/

#include<stdio.h>
#include<stdlib.h>

int main(){
    int *ptr;
    int n = 5;

    ptr = calloc(n, sizeof(int));

    if(ptr == NULL) {
        printf("MEMORY ALLOCATION FAILED");

    }

    printf("INITIAL VALUES : ");

    for(int i = 0; i < n; i++) {
        printf("%d ", ptr[i]);
    }
}