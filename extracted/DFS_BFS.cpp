
#include <bits/stdc++.h>
using namespace std;

#define MAX 100

int graph[MAX][MAX];
int vertices;

int queueArr[MAX];
int front = 0, rear = -1;

int stackArr[MAX];
int top = -1;

void enqueue(int value) {
    if (rear == MAX - 1) return;
    queueArr[++rear] = value;
}

int dequeue() {
    if (front > rear) return -1;
    return queueArr[front++];
}

void push(int value) {
    if (top == MAX - 1) return;
    stackArr[++top] = value;
}

int pop() {
    if (top == -1) return -1;
    return stackArr[top--];
}

void BFS(int start) {
    bool visited[MAX] = {false};

    front = 0;
    rear = -1;

    enqueue(start);
    visited[start] = true;

    cout << "BFS: ";

    while (front <= rear) {
        int current = dequeue();
        cout << current << " ";

        for (int i = 0; i < vertices; i++) {
            if (graph[current][i] && !visited[i]) {
                visited[i] = true;
                enqueue(i);
            }
        }
    }

    cout << endl;
}

void DFS(int start) {
    bool visited[MAX] = {false};

    top = -1;
    push(start);

    cout << "DFS: ";

    while (top != -1) {
        int current = pop();

        if (!visited[current]) {
            visited[current] = true;
            cout << current << " ";

            for (int i = vertices - 1; i >= 0; i--) {
                if (graph[current][i] && !visited[i]) {
                    push(i);
                }
            }
        }
    }

    cout << endl;
}

int main() {
    int edges, u, v, start;

    cin >> vertices >> edges;

    for (int i = 0; i < edges; i++) {
        cin >> u >> v;
        graph[u][v] = 1;
        graph[v][u] = 1;
    }

    cin >> start;

    BFS(start);
    DFS(start);

    return 0;
}
