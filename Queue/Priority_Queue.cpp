
#include <iostream>
using namespace std;

int Q[5];
int count = 0;

// Insert element in ascending order
void enqueue(int x)
{
    if (count == 5)
    {
        cout << "Queue is Full!" << endl;
        return;
    }

    int i = count - 1;

    while (i >= 0 && Q[i] > x)
    {
        Q[i + 1] = Q[i];
        i--;
    }

    Q[i + 1] = x;
    count++;
}

// Remove highest priority
void dequeue()
{
    if (count == 0)
    {
        cout << "Queue is Empty!" << endl;
        return;
    }

    cout << "Removed: " << Q[0] << endl;

    for (int i = 0; i < count - 1; i++)
    {
        Q[i] = Q[i + 1];
    }

    count--;
}

// Display queue
void display()
{
    if (count == 0)
    {
        cout << "Queue is Empty!" << endl;
        return;
    }

    for (int i = 0; i < count; i++)
    {
        cout << Q[i] << " ";
    }

    cout << endl;
}

int main()
{
    enqueue(3);
    enqueue(1);
    enqueue(5);
    enqueue(2);

    cout << "Queue: ";
    display();

    dequeue();

    cout << "After Dequeue: ";
    display();

    return 0;
}
