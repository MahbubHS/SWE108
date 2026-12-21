
#include <bits/stdc++.h>
using namespace std;

#define MAX 100

int arr[MAX];
int front = 0, rear = -1;

bool isEmpty() {
    return front > rear;
}

bool isFull() {
    return rear == MAX - 1;
}

void enqueue(int value) {
    if (isFull()) {
        cout << "Queue Overflow\n";
        return;
    }

    arr[++rear] = value;
}

void dequeue() {
    if (isEmpty()) {
        cout << "Queue Underflow\n";
        return;
    }

    cout << "Deleted: " << arr[front++] << endl;
}

void peek() {
    if (isEmpty()) {
        cout << "Queue is Empty\n";
        return;
    }

    cout << "Front: " << arr[front] << endl;
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);

    peek();

    dequeue();

    peek();

    cout << "Empty: " << isEmpty() << endl;
    cout << "Full: " << isFull() << endl;

    return 0;
}
