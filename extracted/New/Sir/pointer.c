#include<stdio.h>

void change(int *p, int **q){ // p = 4, q = 10;
    *p = *p + 5; // p = 9
    **q = **q * 2; // q = 20
    p = *q;
    *p = *p - 3; // p = 6
}

int main(){
   int x = 4;
   int y = 10;
   int *p = &x;
   int *q = &y;

   change(p, &q);
//    *q = &a;

   printf("Value of A: %d %d\n", x, y);
//    printf("Value of A: %p\n", &a);
//    printf("Address of A: %d", ptr2);
}