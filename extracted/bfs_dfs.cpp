#include <cstddef>
#include <cstdlib>
#include <iostream>

using namespace std;

#define MAX_V 100

typedef struct Node {
  int value;
  struct Node *next;
} Node;

Node *adjList[MAX_V];

void initGraph(int v) {
  for (int i = 0; i < v; i++) {
    adjList[i] = NULL;
  }
}

Node *createNode(int val) {
  Node *temp = (Node *)malloc(sizeof(Node));
  if (!temp)
    return NULL;
  temp->value = val;
  temp->next = NULL;
  return temp;
}

void addEdge(int u, int v, bool undirected = true) {
  Node *n1 = createNode(v);
  if (n1) {
    n1->next = adjList[u];
    adjList[u] = n1;
  }

  if (undirected) {
    Node *n2 = createNode(u);
    if (n2) {
      n2->next = adjList[v];
      adjList[v] = n2;
    }
  }
}

void bfs(int start, int v) {
  if (start < 0 || start >= v)
    return;

  bool visited[MAX_V] = {false};
  int q[MAX_V];
  int front = 0, rear = 0;

  visited[start] = true;
  q[rear++] = start;

  while (front < rear) {
    int u = q[front++];
    cout << u << ' ';

    for (Node *curr = adjList[u]; curr != NULL; curr = curr->next) {
      int nxt = curr->value;
      if (!visited[nxt]) {
        visited[nxt] = true;
        q[rear++] = nxt;
      }
    }
  }
  cout << '\n';
}

void dfs(int start, int v) {
  if (start < 0 || start >= v)
    return;

  bool visited[MAX_V] = {false};
  int stk[MAX_V];
  int top = -1;

  stk[++top] = start;

  while (top >= 0) {
    int u = stk[top--];
    if (visited[u])
      continue;

    visited[u] = true;
    cout << u << ' ';

    for (Node *curr = adjList[u]; curr != NULL; curr = curr->next) {
      int nxt = curr->value;
      if (!visited[nxt]) {
        stk[++top] = nxt;
      }
    }
  }
  cout << '\n';
}

int main() {
  int v = 5;
  initGraph(v);

  addEdge(0, 1);
  addEdge(0, 2);
  addEdge(1, 3);
  addEdge(2, 4);

  cout << "BFS: ";
  bfs(0, v);

  cout << "DFS: ";
  dfs(0, v);

  return 0;
}
