#include <cstdlib>
#include <iostream>

using namespace std;

const int MAX_V = 100;
int adjMat[MAX_V][MAX_V];

void initMatrix(int v) {
  for (int i = 0; i < v; i++)
    for (int j = 0; j < v; j++)
      adjMat[i][j] = 0;
}

void addEdgeMat(int u, int v, bool undirected = true) {
  adjMat[u][v] = 1;
  if (undirected)
    adjMat[v][u] = 1;
}

void printMatrix(int v) {
  for (int i = 0; i < v; i++) {
    for (int j = 0; j < v; j++)
      cout << adjMat[i][j] << ' ';
    cout << '\n';
  }
}

typedef struct Node {
  int value;
  struct Node *next;
} Node;

Node *adjList[MAX_V];

void initList(int v) {
  for (int i = 0; i < v; i++)
    adjList[i] = NULL;
}

Node *createNode(int val) {
  Node *temp = (Node *)malloc(sizeof(Node));
  if (!temp)
    return NULL;
  temp->value = val;
  temp->next = NULL;
  return temp;
}

void addEdgeList(int u, int v, bool undirected = true) {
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

void printList(int v) {
  for (int i = 0; i < v; i++) {
    cout << i << ": ";
    for (Node *curr = adjList[i]; curr; curr = curr->next)
      cout << curr->value << " -> ";
    cout << "NULL\n";
  }
}
