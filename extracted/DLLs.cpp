#include <cstddef>
#include <cstdlib>
#include <iostream>

using namespace std;

typedef struct Node {
  int value;
  struct Node *prev;
  struct Node *next;
} Node;

Node *head = NULL;
Node *tail = NULL;

Node *create(int val) {
  Node *temp = (Node *)malloc(sizeof(Node));
  if (temp == NULL)
    return NULL;
  temp->value = val;
  temp->prev = NULL;
  temp->next = NULL;
  return temp;
}

void insertHead(int val) {
  Node *temp = create(val);
  if (temp == NULL)
    return;

  if (head == NULL) {
    head = temp;
    tail = temp;
  } else {
    temp->next = head;
    head->prev = temp;
    head = temp;
  }
}

void insertEnd(int val) {
  Node *temp = create(val);
  if (temp == NULL)
    return;

  if (head == NULL) {
    head = temp;
    tail = temp;
  } else {
    temp->prev = tail;
    tail->next = temp;
    tail = temp;
  }
}

void insertAfter(int targetVal, int newVal) {
  Node *curr = head;
  while (curr != NULL && curr->value != targetVal) {
    curr = curr->next;
  }

  if (curr == NULL) {
    cout << "Target value not found\n";
    return;
  }

  if (curr == tail) {
    insertEnd(newVal);
    return;
  }

  Node *temp = create(newVal);
  if (temp == NULL)
    return;

  temp->next = curr->next;
  temp->prev = curr;
  curr->next->prev = temp;
  curr->next = temp;
}

void insertBefore(int targetVal, int newVal) {
  if (head == NULL) {
    cout << "List is empty\n";
    return;
  }

  if (head->value == targetVal) {
    insertHead(newVal);
    return;
  }

  Node *curr = head->next;
  while (curr != NULL && curr->value != targetVal) {
    curr = curr->next;
  }

  if (curr == NULL) {
    cout << "Target value not found\n";
    return;
  }

  Node *temp = create(newVal);
  if (temp == NULL)
    return;

  temp->prev = curr->prev;
  temp->next = curr;
  curr->prev->next = temp;
  curr->prev = temp;
}

void insertAt(int pos, int val) {
  if (pos < 0) {
    cout << "Invalid position\n";
    return;
  }

  if (pos == 0) {
    insertHead(val);
    return;
  }

  Node *curr = head;
  int idx = 0;
  while (curr != NULL && idx < pos - 1) {
    curr = curr->next;
    idx++;
  }

  if (curr == NULL) {
    cout << "Position out of range\n";
    return;
  }

  if (curr == tail) {
    insertEnd(val);
    return;
  }

  Node *temp = create(val);
  if (temp == NULL)
    return;

  temp->next = curr->next;
  temp->prev = curr;
  curr->next->prev = temp;
  curr->next = temp;
}

void deleteAt(int pos) {
  if (head == NULL || pos < 0) {
    cout << "Invalid position or empty list\n";
    return;
  }

  Node *curr = head;
  int idx = 0;
  while (curr != NULL && idx < pos) {
    curr = curr->next;
    idx++;
  }

  if (curr == NULL) {
    cout << "Position out of range\n";
    return;
  }

  if (curr->prev != NULL)
    curr->prev->next = curr->next;
  else
    head = curr->next;

  if (curr->next != NULL)
    curr->next->prev = curr->prev;
  else
    tail = curr->prev;

  free(curr);
}

void updateVal(int oldVal, int newVal) {
  Node *temp = head;
  while (temp) {
    if (temp->value == oldVal) {
      temp->value = newVal;
      return;
    }
    temp = temp->next;
  }
}

void updateAt(int pos, int newVal) {
  if (head == NULL || pos < 0) {
    cout << "Invalid position or empty list\n";
    return;
  }

  Node *curr = head;
  int idx = 0;
  while (curr != NULL && idx < pos) {
    curr = curr->next;
    idx++;
  }

  if (curr == NULL) {
    cout << "Position out of range\n";
    return;
  }

  curr->value = newVal;
}

void deleteVal(int val) {
  Node *curr = head;
  while (curr != NULL && curr->value != val) {
    curr = curr->next;
  }

  if (curr == NULL)
    return;

  if (curr->prev != NULL)
    curr->prev->next = curr->next;
  else
    head = curr->next;

  if (curr->next != NULL)
    curr->next->prev = curr->prev;
  else
    tail = curr->prev;

  free(curr);
}

bool searchVal(int val) {
  Node *temp = head;
  while (temp != NULL) {
    if (temp->value == val) {
      return true;
    }
    temp = temp->next;
  }
  return false;
}

void display() {
  Node *temp = head;
  while (temp) {
    cout << temp->value << " ";
    temp = temp->next;
  }
  cout << endl;
}

void displayReverse() {
  Node *temp = tail;
  while (temp) {
    cout << temp->value << " ";
    temp = temp->prev;
  }
  cout << endl;
}

void displayAt(int pos) {
  if (head == NULL || pos < 0) {
    cout << "Invalid position or empty list\n";
    return;
  }

  Node *curr = head;
  int idx = 0;
  while (curr != NULL && idx < pos) {
    curr = curr->next;
    idx++;
  }

  if (curr == NULL) {
    cout << "Position out of range\n";
    return;
  }

  cout << curr->value << "\n";
}

void freeList() {
  Node *curr = head;
  while (curr != NULL) {
    Node *nextNode = curr->next;
    free(curr);
    curr = nextNode;
  }
  head = NULL;
  tail = NULL;
}

int main() {
  insertEnd(10);
  insertEnd(20);
  insertHead(5);
  insertAfter(10, 15);
  display();
  displayReverse();

  updateAt(2, 99);
  displayAt(2);
  deleteVal(10);
  deleteAt(0);
  display();

  freeList();
  return 0;
}
