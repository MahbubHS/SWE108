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

struct Node* insertLast(struct Node *head, int val){
    struct Node *newNode = createNode(val);

    if(head==NULL){
        return newNode;
    }

    struct Node *temp = head;

    while(temp->next!=NULL){
        temp = temp->next;
    }

    temp->next = newNode;

    return head;
}

struct Node* deleteHead(struct Node *head){
    if(head==NULL){
        printf("Linked List empty, nothing to delete!\n");
        return head;
    }

    head = head->next;

    return head;
}

struct Node* deleteLast(struct Node *head){
    if(head==NULL){
        printf("Linked List empty, nothing to delete\n");
        return head;
    }

    if(head->next==NULL){
        head = NULL;
        return head;
    }

    struct Node* temp = head;

    while(temp->next->next!=NULL){
        temp = temp->next;
    }

    temp->next = NULL;

    return head;
}

void display(struct Node *head){
    struct Node *temp = head;

    if(head==NULL){
        printf("Linked List is empty\n");
        return;
    }

    while(temp!=NULL){
        printf("%d -> ", temp->val);
        temp = temp->next;
    }
}

int main(){
    struct Node *head = NULL;

    head = insertAtHead(head, 5);
    head = insertAtHead(head, 2);
    head = insertLast(head, 8);
    head = insertLast(head, 9);
    head = deleteLast(head);
    head = deleteLast(head);
    head = deleteLast(head);
    head = deleteLast(head);
    // head = deleteHead(head);
    // head = deleteHead(head);
    // head = deleteHead(head);


    display(head);
}