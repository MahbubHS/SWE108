
#include <bits/stdc++.h>
using namespace std;

#define MAX 100

int graph[MAX][MAX];

int adjList[MAX][MAX];
int degree[MAX];

int vertices, edges;

void addEdge(int u, int v) {
    graph[u][v] = 1;
    graph[v][u] = 1;

    adjList[u][degree[u]++] = v;
    adjList[v][degree[v]++] = u;
}

void displayMatrix() {
    cout << "\nAdjacency Matrix:\n";

    for (int i = 0; i < vertices; i++) {
        for (int j = 0; j < vertices; j++) {
            cout << graph[i][j] << " ";
        }
        cout << endl;
    }
}

void displayList() {
    cout << "\nAdjacency List:\n";

    for (int i = 0; i < vertices; i++) {
        cout << i << " -> ";

        for (int j = 0; j < degree[i]; j++) {
            cout << adjList[i][j] << " ";
        }

        cout << endl;
    }
}

int main() {
    cin >> vertices >> edges;

    for (int i = 0; i < edges; i++) {
        int u, v;
        cin >> u >> v;

        if (u < 0 || u >= vertices || v < 0 || v >= vertices) {
            cout << "Invalid edge\n";
            return 0;
        }

        addEdge(u, v);
    }

    displayMatrix();
    displayList();

    return 0;
}
