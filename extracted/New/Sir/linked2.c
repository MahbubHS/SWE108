#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct Student{
    int id; // 4 byte
    char name[50]; // 50 byte
    float cg; // 4 byte
};

int main(){
    struct Student *s1 = malloc(sizeof(struct Student));

    printf("student address: %p\n", s1);

    s1->id = 250;
    s1->cg = 4.00;
    strcpy(s1->name, "pranto"); // string copy

    printf("name: %s\n", s1->name);
    printf("id: %d\n", s1->id);
    printf("cg: %f\n", s1->cg);




}