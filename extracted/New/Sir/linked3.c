#include<stdio.h>
#include<stdlib.h>

struct Node{
    int val;
    struct Node *next;
};

struct Node *createNode(int newValue){
    struct Node *newNode = malloc(sizeof(struct Node));

    newNode->next = NULL;
    newNode->val = newValue;

    return newNode;
}

struct Node* insertAtHead(struct Node *head, int val){
    struct Node *newNode = createNode(val);

    newNode->next = head;
    head = newNode;

    return head;
}

void display(struct Node *head){
    struct Node *temp = head;

    while(temp->next!=NULL){
        printf("%d->", temp->val);
    }
}

int main(){
    struct Node *head = NULL;

    head = insertAtHead(head, 5);

    display(head);
}