#include <stdio.h>
#define CAP 10

int queue[CAP];

int rear = -1;
int front = -1;

/*
front -> ei muhurte dequeue korle jei value ta delete hobe
rear -> ei muhurte enqueue korle jei index e new value insert hobe

front = 3
rear = 2

0 -> 
1 -> 
2 -> 

*/

int isEmpty(){
    if(front==-1) return 1;
    return 0;
}

int isFull(){
    if(rear==CAP-1) return 1;
    return 0;
}

int peek(){
    if(isEmpty()){
        printf("There is no peek, the queue is empty\n");
        return -1;
    }
    return queue[front];
}

void enqueue(int newValue){
    if(isFull()){
        printf("Queue Overflow!\n");
        return;
    }

    if(isEmpty()){
        front = 0;
    }

    rear++;
    queue[rear] = newValue;
}

void dequeue(){
    if(isEmpty()){
        printf("Queue Undeflow!\n");
        return;
    }
    front++;

    if(front>rear){
        front = -1;
        rear = -1;
    }
}

void display(){
    if(isEmpty()){
        printf("The queue is empty\n");
        return;
    }
    printf("The values of queue are: ");
    for(int i=front; i<=rear; i++){
        printf("%d ", queue[i]);
    }
    printf("\n");
}

int main()
{
    enqueue(10);
    enqueue(20);
    enqueue(30);
    dequeue();
    dequeue();
    dequeue();
    dequeue();
    enqueue(40);

    display();

}