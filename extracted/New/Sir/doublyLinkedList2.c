#include<stdio.h>
#include<stdlib.h>

struct Node{
    int val;
    struct Node *next;
    struct Node *prev;
};

struct Node* createNode(int val){
    struct Node* newNode = malloc(sizeof(struct Node));

    newNode->next = NULL;
    newNode->prev = NULL;
    newNode->val = val;
}

struct Node* insertAtHead(struct Node* head, int newValue){
    struct Node* newNode = createNode(newValue);

    newNode->next = head;
    head->prev = newNode;
    head = newNode;

    return head;
}

void display(struct Node* head){
    struct Node* temp = head;

    while(temp!=NULL){
        printf("%d -> ", temp->val);
        temp = temp->next;
    }
}

int main(){
    struct Node *head = NULL;

    head = insertAtHead(head, 10);

    display(head);
}