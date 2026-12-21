
#include <bits/stdc++.h>
using namespace std;

#define MAX 100

int arr[MAX];
int top = -1;

bool isEmpty() {
    return top == -1;
}

bool isFull() {
    return top == MAX - 1;
}

void push(int value) {
    if (isFull()) {
        cout << "Stack Overflow\n";
        return;
    }

    arr[++top] = value;
}

void pop() {
    if (isEmpty()) {
        cout << "Stack Underflow\n";
        return;
    }

    cout << "Deleted: " << arr[top--] << endl;
}

void peek() {
    if (isEmpty()) {
        cout << "Stack is Empty\n";
        return;
    }

    cout << "Top: " << arr[top] << endl;
}

int main() {
    push(10);
    push(20);
    push(30);

    peek();

    pop();

    peek();

    cout << "Empty: " << isEmpty() << endl;
    cout << "Full: " << isFull() << endl;

    return 0;
}
