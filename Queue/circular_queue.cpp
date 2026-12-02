#include <iostream>
using namespace std;

const int SIZE = 5;

int Q[SIZE];
int front = -1;
int rear = -1;
int numItems = 0;

// Insert element
void enqueue(int x)
{
    if (numItems == SIZE)
    {
        cout << "Queue Overflow!" << endl;
        return;
    }

    // First element
    if (front == -1)
    {
        front = 0;
        rear = 0;
    }
    else
    {
        rear = (rear + 1) % SIZE;
    }

    Q[rear] = x;
    numItems++;
}

// Remove element
void dequeue()
{
    if (numItems == 0)
    {
        cout << "Queue Underflow!" << endl;
        return;
    }

    cout << "Removed: " << Q[front] << endl;

    front = (front + 1) % SIZE;
    numItems--;

    if (numItems == 0)
    {
        front = rear = -1;
    }
}

void display()
{
    if (numItems == 0)
    {
        cout << "Queue is Empty" << endl;
        return;
    }

    int i = front;

    for (int count = 0; count < numItems; count++)
    {
        cout << Q[i] << " ";
        i = (i + 1) % SIZE;
    }

    cout << endl;
}

int main()
{
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    enqueue(50);

    display();

    dequeue();
    dequeue();

    enqueue(60);
    enqueue(70);

    display();

    return 0;
}