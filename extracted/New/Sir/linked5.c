#include<stdio.h>
#include<stdlib.h>

struct Node{
    int val;
    struct Node *next;
    struct Node *prev;
};

struct Node *head, *tail;

struct Node* createNode(int val){
    struct Node* newNode = malloc(sizeof(struct Node));

    newNode->next = NULL;
    newNode->prev = NULL;
    newNode->val = val;
}

void insertAtHead(int newValue){
    struct Node* newNode = createNode(newValue);

    if(head==NULL){
        head = newNode;
        tail = newNode;
        return;
    }

    newNode->next = head;
    head->prev = newNode;
    head = newNode;
}

void insertTail(int value){
    struct Node *newNode = createNode(value);

    if(tail==NULL){
        head = tail = newNode;
        return;
    }

    tail->next = newNode;
    newNode->prev = tail;
    tail = newNode;
}

void insertAtAny(int value, int pos){
    struct Node *newNode = createNode(value);

    int cnt = 1;
    struct Node *temp = head;
    while(cnt<pos){
        temp = temp->next;
        if(temp==NULL){
            printf("Position not exist\n");
            return;
        }
        cnt++;
    }

    newNode->prev = temp;
    newNode->next = temp->next;
    temp->next = newNode;
    temp->next->prev = newNode;
}

void deleteTail(){
    if(tail==NULL){
        printf("The linked list is empty\n");
        return;
    }

    if(tail->prev==NULL){
        tail=NULL;
        return;
    }

    tail->prev->next = NULL;
    tail = tail->prev;
}

void deleteFromAny(int pos){
    int cnt = 0;
    struct Node *temp = head;

    while(cnt!=pos){
        temp = temp->next;
        if(temp==NULL){
            printf("Position not exist\n");
            return;
        }
        cnt++;
    }

    if(temp->next==NULL){
        deleteTail();
        return;
    }

    temp->prev->next = temp->next;
    temp->next->prev = temp->prev;
}

void deleteHead(){
    if(head==NULL){
        printf("Linked list is empty, nothing to delete\n");
        return;
    }

    if(head->next==NULL){
        head = NULL;
        return;
    }

    head = head->next;
    head->prev = NULL;
}

void display(){
    struct Node* temp = head;

    while(temp!=NULL){
        printf("%d -> ", temp->val);
        temp = temp->next;
    }
}

int main(){
    head = NULL;
    tail = NULL;

    insertAtHead(10);
    insertAtHead(15);
    insertTail(20);
    insertAtAny(30, 3);
    deleteFromAny(4);
    // deleteTail();
    // deleteHead();

    display();
}