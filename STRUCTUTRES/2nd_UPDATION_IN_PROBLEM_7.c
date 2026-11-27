/*

Design a function update that would accept the data structure designed in problem 7 and
increments time by one second and returns the new time.

(If the increment results in 60 seconds, then the second member is set to zero and the minute 
member is incremented by one. Then, if the result is 60 minutes, the minute member is set to 
zero and the hour member is incremented by one. Finally when the hour becomes 24, it is set to zero.)

*/

#include<stdio.h>

struct time_struct {
    int hours;
    int minutes;
    int seconds;
};


struct time_struct update(struct time_struct t) {

    if(t.seconds == 59) {
        t.seconds += 1;
        t.seconds = 0;
    }
    
    if(t.minutes == 59) {
        t.minutes += 1;
        t.minutes = 0;
    }
    
    if(t.hours == 24) {
        t.hours += 1;
        t.hours = 0;
    }

        return (t);
}

int main() {
    struct time_struct t;
    int choice;

    printf("ENTER HOURS : ");
    scanf("%d", &t.hours);

    printf("ENTER MINUTES : ");
    scanf("%d", &t.minutes);

    printf("ENTER SECONDS : ");
    scanf("%d", &t.seconds);

    printf("THE TIME IS -> %d : %d : %d\n", t.hours, t.minutes, t.seconds);

    printf("IF YOU WANT TO UPDATE THE TIME, TYPE (1), IF NOT THEN, TYPE (0) : ");
    scanf("%d", &choice);

    printf("ENTER NEW HOURS : ");
    scanf("%d", &t.hours);

    printf("ENTER NEW MINUTES : ");
    scanf("%d", &t.minutes);

    printf("ENTER NEW SEONDS : ");
    scanf("%d", &t.seconds);

    printf("UPDATED TIME IS : %d : %d : %d\n", t.hours, t.minutes, t.seconds);

    if(t.hours == 24 && t.minutes == 59 && t.seconds == 59) {
        t = update(t);
        
        printf("THE TIME IS -> %d%d : %d%d : %d%d", t.hours, t.minutes, t.seconds);

    }
}
