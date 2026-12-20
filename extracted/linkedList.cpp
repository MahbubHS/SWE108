#include <cstddef>
#include <cstdlib>
#include <iostream>

using namespace std;

typedef struct Node {
  int value;
  struct Node *next;
} Node;

Node *head = NULL;
Node *tail = NULL;

Node *create(int val) {
  Node *temp = (Node *)malloc(sizeof(Node));
  if (temp == NULL)
    return NULL;
  temp->value = val;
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

  Node *prev = head;
  while (prev->next != NULL && prev->next->value != targetVal) {
    prev = prev->next;
  }

  if (prev->next == NULL) {
    cout << "Target value not found\n";
    return;
  }

  Node *temp = create(newVal);
  if (temp == NULL)
    return;

  temp->next = prev->next;
  prev->next = temp;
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
  curr->next = temp;
}

void deleteAt(int pos) {
  if (head == NULL || pos < 0) {
    cout << "Invalid position or empty list\n";
    return;
  }

  if (pos == 0) {
    Node *toDelete = head;
    head = head->next;
    if (head == NULL) {
      tail = NULL;
    }
    free(toDelete);
    return;
  }

  Node *prev = head;
  int idx = 0;
  while (prev->next != NULL && idx < pos - 1) {
    prev = prev->next;
    idx++;
  }

  if (prev->next == NULL) {
    cout << "Position out of range\n";
    return;
  }

  Node *toDelete = prev->next;
  prev->next = toDelete->next;

  if (toDelete == tail) {
    tail = prev;
  }

  free(toDelete);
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
  if (head == NULL)
    return;

  if (head->value == val) {
    Node *toDelete = head;
    head = head->next;
    if (head == NULL) {
      tail = NULL;
    }
    free(toDelete);
    return;
  }

  Node *prev = head;
  Node *curr = head->next;
  while (curr != NULL) {
    if (curr->value == val) {
      prev->next = curr->next;
      if (curr == tail) {
        tail = prev;
      }
      free(curr);
      return;
    }
    prev = curr;
    curr = curr->next;
  }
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

int main() {}