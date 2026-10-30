#include <bits/stdc++.h>
using namespace std;

#define CAPACITY 100

int append(int arr[], int size, int element)
{
    arr[size] = element;
    return size + 1;
}

int pop(int arr[], int size)
{
    if (size > 0)
    {
        return size - 1;
    }
    return size;
}

void printArray(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        if (i < size - 1)
        {
            cout << arr[i] << " ";
        }
        else
        {
            cout << arr[i];
        }
    }
    cout << endl;
}

int push_front(int arr[], int size, int element)
{
    for (int i = size; i > 0; i--)
    {
        arr[i] = arr[i - 1];
    }
    arr[0] = element;
    return size + 1;
}

int pop_front(int arr[], int size)
{
    if (size > 0)
    {
        for (int i = 0; i < size - 1; i++)
        {
            arr[i] = arr[i + 1];
        }
        return size - 1;
    }
    return size;
}

int append_at(int arr[], int size, int index, int element)
{
    if (index < 0 || index > size)
    {
        cout << "Index out of bounds" << endl;
        return size;
    }
    for (int i = size; i > index; i--)
    {
        arr[i] = arr[i - 1];
    }
    arr[index] = element;
    return size + 1;
}

int main()
{
    int arr[CAPACITY] = {1, 2, 3, 4, 5};
    int size = 5;
    size = append(arr, size, 6);
    printArray(arr, size);
    size = pop(arr, size);
    printArray(arr, size);
    size = push_front(arr, size, 0);
    printArray(arr, size);
    size = pop_front(arr, size);
    printArray(arr, size);
    size = append_at(arr, size, 2, 10);
    printArray(arr, size);
    return 0;
}