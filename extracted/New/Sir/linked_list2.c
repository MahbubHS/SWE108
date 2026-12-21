#include<stdio.h>
#include<stdlib.h>

struct Node{
    int val;
    struct Node *next;
};

struct Node* createNode(int value){
    struct Node *newNode = malloc(sizeof(struct Node));

    newNode->next = NULL;
    newNode->val = value;

    return newNode;
}


int main(){
    struct Node *head = createNode(10);

    printf("heads value: %d", head->val);
    printf("heads next addres %p", head->next);
    
}