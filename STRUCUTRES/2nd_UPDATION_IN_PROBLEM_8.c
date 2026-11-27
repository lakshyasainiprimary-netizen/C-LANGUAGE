/*

PROBLEM STATEMENT :

Add a function called nextdate to the program designed in problem 8 to perform the following
task:

-> Accepts two arguments, one of the structure data containing the present date and the second an
integer that represents the number of days to beadded to the present date.

->Adds the days to the present date and returns thestructure containing the next date correctly.

NOTE : The next date may be in the next month or even the next year.

*/


#include<stdio.h>

struct date {
    int month; int day; int year; char check;
};

struct date input(struct date D);
struct date validate(struct date D, int day[]);
struct date update(struct date D, int day[]);


int main() {
    struct date D;

    D = input(D);

    D.check = 'v';

    int day[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    D = validate(D, day);
    D = update(D, day);

    char MONTH[12][10] = {"January", "February", "March", "April", "May", "June", "July", "August", "September", "October", "November", "December"};

    if(D.check == 'i') {
        printf("THE DATE IS IN-VALID");
    
    }else{
        printf("THE DATE IS : %s %d, %d", MONTH[D.month - 1], D.day, D.year);

    }

}


struct date input(struct date D) {
    printf("ENTER MONTH : ");
    scanf("%d", &D.month);

    printf("ENTER DAY : ");
    scanf("%d", &D.day);

    printf("ENTER YEAR : ");
    scanf("%d", &D.year);

    return (D);
}


struct date validate(struct date D, int day[]) {
    int countDigit = 0;
    int temp = D.year;
    

    if(D.month >= 1 && D.month <= 12) {

    }else {
            D.check = 'i';
            return D;
    }

    if(D.day <= 0) {
            D.check = 'i';
            return D;
    }

    if(D.year <= 0) {
        D.check = 'i';
        return D;
    }

    while(temp > 0) {
        temp = temp / 10;
        countDigit++;
    }

    if(countDigit != 4) {
        D.check = 'i';
        return D;
    }

    if(D.year % 400 == 0 || (D.year % 4 == 0 && D.year % 100 != 0)) {
        
        if(D.month == 2) {
                day[1] = 29;
        }    

    }else if(D.day > 28 && D.month == 2) {
            D.check = 'i';
            return D;
    }
    
    if(D.day > day[D.month - 1]) {
        D.check = 'i';
        return D;
    }

        return D;
}

struct date update(struct date D, int day[]) {
    if(D.day == day[D.month - 1] && D.month == 12) {
        D.day = 1;
        D.month = 1;
        D.year += 1;
    
        return D;
    }

    if((D.year % 400 == 0 || (D.year % 4 == 0 && D.year % 100 != 0)) && (D.month == 2 && D.day == 29)) {
        D.day = 1;
        D.month += 1;
        
        return D;
    }

    if(D.day < day[D.month - 1]) {
        D.day += 1;

    }else if(D.day == day[D.month - 1]) {
        D.day = 1;
        D.month += 1;
    }

    return D;
}