/*

Problem 1 — Dynamic Student Marks
Task:

Write a C program that:
1. Asks the user how many students there are.
2. Dynamically allocates memory to store the marks of all students.
3. Accepts marks for each student.

4. Calculates and displays:
   - Highest marks
   - Lowest marks
   - Average marks
5. Releases the allocated memory before exiting.

Restrictions:
- Don't use a fixed-size array.
- Use malloc() for allocation.
- Use free() when finished.
- Use loops for input and calculations.

*/

#include<stdio.h>
#include<stdlib.h>

struct student {
    float HighestMarks;
    float LowestMarks;
    float AverageMarks;
};

int Logic(struct student *s);

int main() {
    struct student *s;
    s = malloc(sizeof(struct student));

    if(s == NULL) {
        printf("MEMORY ALLOCATION FAILED\n");
        return 0;
    }

    if(Logic(s) == 1) {
        
    printf("HIGHEST MARKSARE : %.2f\n", s->HighestMarks);
    printf("LOWEST MARKS ARE : %.2f\n", s->LowestMarks);
    printf("AVERAGE MARKS ARE : %.2f", s->AverageMarks);

    }

    free(s);
}


int Logic(struct student *s) {
    int n; int i; float *marks; float total = 0;

    printf("ENTER NUMBER OF STUDENTS : ");
    scanf("%d", &n);

    if(n <= 0) {
        printf("ENTER A VALID NUMBER\n");
        
        return 0;
    }

    marks = malloc(n * sizeof(float));


    if(marks == NULL) {
        printf("MEMORY ALLOCATION FAILED\n");
        return 0;
    }

    printf("ENTER MARKS OF STUDENTS : ");
    
    for(i = 0; i < n; i++) {
        scanf("%f", &marks[i]);
    
        total += marks[i];
    }

    s->HighestMarks = marks[0]; s->LowestMarks = marks[0];

    for(i = 1; i < n; i++) {
        if(marks[i] > s->HighestMarks) {
            s->HighestMarks = marks[i];
        }
    
        if(marks[i] < s->LowestMarks) {
            s->LowestMarks = marks[i];
        }
    }

    s->AverageMarks = total / n;

    free(marks);

    return 1;
}