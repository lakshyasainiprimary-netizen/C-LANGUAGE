/*

PROBLEM STATEMENT : WRITE A PROGRAM TO ALLOCATE MEMORY FOR 5 INTEGERS USING malloc :

*/

#include<stdio.h>
#include<stdlib.h>

int main(){
    int n = 5;
    int *ptr;

    ptr = malloc(n * sizeof(int));

    if(ptr == NULL) {
        printf("MEMORY ALLOCATION FAILED");

    }else{
        printf("MEMORY IS ALLOCATED");
        return 1;

    }

    printf("ENTER 5 INTEGERS");

}