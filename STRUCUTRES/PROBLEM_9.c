/*

Problem : Student Result Management

A college stores the academic records of N students. Each student can have a different number of subjects.

Define a structure:
struct Student {
    int rollNo;
    char name[30];
    int numSubjects;
    int *marks;
    float average;
};

Write a C program to perform the following operations.


Part A — Dynamic allocation :
1. Read N.
2. Dynamically allocate memory for N student structures.
3. For each student, dynamically allocate memory for their marks according to numSubjects.


Part B — Functions

Implement these functions:
-> void inputStudents(struct Student *s, int n);

-> void calculateAverage(struct Student *s, int n);

-> int findTopper(struct Student *s, int n);


- Read each student's details and marks.
- Calculate each student's average.
- Return the index of the student having the highest average.
- If two students have the same average, return the first one.


Part D — Memory deallocation :
Release all dynamically allocated memory correctly, including the marks arrays and the structure array.

*/

#include<stdio.h>
#include<stdlib.h>

struct Student {
    int rollNo; int numSubjects;
    char name[30]; int *marks; float average;
};


void inputStudents(struct Student *s, int n);
int findTopper(struct Student *s, int n);
void calculateAverage(struct Student *s, int n);


int main() {
    struct Student *s; int N; int i; int topperIdx;

    printf("ENTER NUMBER OF STUDENTS : ");
    scanf("%d", &N);

    if(N <= 0) {
        printf("ENTER A VALID NUMBER\n");
        return 0;
    }

    s = malloc(N * sizeof *s);
    
    if(s == NULL) {
        printf("MEMORY ALLOCATION FAILED\n");
        return 0;
    }


    for(i = 0; i < N; i++) {
        printf("ENTER NUMBER OF SUBJECTS FOR STUDENT %d : ", i + 1);
        scanf("%d", &s[i].numSubjects);
    

        if(s[i].numSubjects <= 0) {
            printf("ENTER A VALID NUMBER\n");

            for(int j = 0; j < i; j++) {
                free(s[j].marks);
            }

            free(s);
            return 0;
        }


        s[i].marks = malloc(s[i].numSubjects * sizeof(int));
        
        if(s[i].marks == NULL) {
            printf("MEMORY ALLOCATION FAILED\n");

            for(int j = 0; j < i; j++) {
                free(s[j].marks);
            }
        
            free(s);
            return 0;
        }
    }

    inputStudents(s, N);
    calculateAverage(s, N);
    topperIdx = findTopper(s, N);


    printf("THE TOPPER'S DETAILS ARE : ");
    printf("\nROLL NO : %d", s[topperIdx].rollNo);
    
    printf("\nNAME : %s", s[topperIdx].name);
    printf("\nAVERAGE IS : %.2f", s[topperIdx].average);
    
     for(i = 0; i < N; i++) {
        free(s[i].marks);
    }

    free(s);
}

void inputStudents(struct Student *s, int n) {
    int i; int j;

    for(i = 0; i < n; i++) {
        printf("ENTER DETAILS OF STUDENT %d : \n", i + 1);

        printf("ENTER ROLL NUMBER : ");
        scanf("%d", &s[i].rollNo);
    
        printf("ENTER NAME : ");
        scanf("%29s", s[i].name);


        for(j = 0; j < s[i].numSubjects; j++) {
            printf("ENTER MARKS FOR SUBJECT %d : ", j + 1);
            scanf("%d", &s[i].marks[j]);
        
            if(s[i].marks[j] < 0 || s[i].marks[j] > 100) {
                printf("IN-VALID MARKS\n");
            }
        }
    }
}


void calculateAverage(struct Student *s, int n) {
    int i; int j; int TotalMarks;

    for(i = 0; i < n; i++) {
        TotalMarks = 0;

        for(j = 0; j < s[i].numSubjects; j++) {
            
            TotalMarks += s[i].marks[j];
        }
            
            s[i].average = (float)TotalMarks / s[i].numSubjects;
    }
}

int findTopper(struct Student *s, int n) {
    int i; int topperIdx = 0;
    
    if(n <= 0) {
        printf("ENTER VALID NUMBER\n");
        return 0;
    }

    float CurrAverage = s[0].average;

    for(i = 1; i < n; i++) {
        if(CurrAverage < s[i].average) {
            CurrAverage = s[i].average;
            topperIdx = i;
        }
    }

        return topperIdx;
}