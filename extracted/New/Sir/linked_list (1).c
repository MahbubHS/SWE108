#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct Student{
    char name[50]; // 50 byte
    int id; // 4 byte
    int age; // 4 byte
    float cgpa; // 4 byte
};

int main(){
    struct Student *s1 = malloc(sizeof(struct Student)); // will return address;

    strcpy(s1->name, "Nafiz");
    s1->id = 260;
    s1->cgpa = 4.00;
    s1->age = 20;

    printf("Name: %s", *s1->name);
    printf("ID: %d", s1->id);
    printf("Age: %d", s1->age);
    printf("CGPA: %f", s1->cgpa);



}