

#include<stdio.h>

int main(){
    int x[10]; int i; int value; int total = 0;

    printf("ENTER 10 VALUES: ");
    for(i = 0; i < 10; i++) {
        scanf("%d", &x[i]);

    }

    printf("THE VALUES ARE : ");
    for(i = 0; i < 10; i++) {
        printf("%d ", x[i]);
    }
    printf("\n");

    for(i = 0; i < 10; i++) {
        total += x[i] * x[i];

    }

    printf("THE SUMMATION IS : %d\n", total);

    return 0;

}