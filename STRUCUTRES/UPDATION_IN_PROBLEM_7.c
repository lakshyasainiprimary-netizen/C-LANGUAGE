/*
PROBLEM STATEMENT : 

Modify the program in problem 7 such that a function is used to input values to the members and another
function to display the time.

*/

#include<stdio.h>
struct time_struct{
    int hours; int minutes; int seconds;
};

struct time_struct update(struct time_struct t) {
    printf("ENTER HOURS : ");
    scanf("%d", &t.hours);

    printf("ENETR MINUTES : ");
    scanf("%d", &t.minutes);

    printf("ENTER SECONDS : ");
    scanf("%d", &t.seconds);

    printf("THE TIME IS : %d : %d : %d \n\n", t.hours, t.minutes, t.seconds);
    
    return t;
}

int main(){
    struct time_struct t;
    int choice;

    t = update(t);

    printf("YOU WANT TO UPDATE THE TIME(1 = YES, 0 = NO) ? ");
    scanf("%d", &choice);

    if(choice == 1) {
        t = update(t);
        printf("UPDATED TIME IS : %d : %d : %d", t.hours, t.minutes, t.seconds);

    }
}