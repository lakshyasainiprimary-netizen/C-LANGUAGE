/*

PROBLEM STATEMENT : INCREASE SIZE OF AN ARRAY FROM 3 TO 5 INTEGERS
USING realloc : 

*/

#include<stdio.h>
#include<stdlib.h>

int main(){
    int *ptr;
    int *temp;

    ptr = malloc(3 * sizeof(int));

    if(ptr == NULL) {
        printf("MEMORY ALLOCATION FAILED");
        return 1;
    
    }else {
        ptr[0] = 10;
        ptr[1] = 20;
        ptr[2] = 30;

    }

    temp = realloc(ptr, 5 * sizeof(int));

    if(temp == NULL) {
        free(ptr);
        return 1;
    }

    ptr = temp;

    ptr[3] = 40;
    ptr[4] = 50;

    for(int i = 0; i < 5; i++) {
        printf("%d ", ptr[i]);

    }

    free(ptr);

    return 0;

}