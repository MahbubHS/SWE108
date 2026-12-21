#include <stdio.h>
#define CAP 10

int stack[CAP];
int top = -1; // will decide based on index.

/*
Stack = 1 2
top = 0 1
cap = 10

*/

void display();


int isEmpty(){
    if(top==-1){
        return 1;
    }
    return 0;
}

int isFull(){
    if(top==CAP-1){
        return 1;
    }
    return 0;
}

int peek(){
    if(isEmpty()){
        printf("The stack is empty\n");
        return -1;
    }
    
    return stack[top];
}

void push(int newValue){
    if(isFull()){
        printf("Stack Overflow\n");
        return;
    }

    top = top + 1;
    stack[top] = newValue;

    display();

}

void pop(){
    if(isEmpty()){
        printf("Stack Underflow\n");
        return;
    }

    top = top-1; // -1-1 = -2, -1 

    display();

}

void display(){
    if(isEmpty()){
        printf("The stack is empty\n");
        return;
    }
    printf("Top: %d\nThe Values: ", peek());
    for(int i=0; i<=top; i++){
        printf("%d ", stack[i]);
    }
    printf("\n");
}

int main()
{
    // int top = peek();
    // printf("%d\n", top);
    pop();
    push(10);
    push(20);
    push(30);
    push(40);
    pop();
    pop();
    display();
}