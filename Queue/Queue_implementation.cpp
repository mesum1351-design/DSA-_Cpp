#include <iostream>
#include<conio.h>
#include<stdlib.h>
#define MAX_SIZE 5
using namespace std;

class Queue {
private:
    int item, i;
    int arr_queue[MAX_SIZE];
    int rear;
    int front;
public:
    Queue() {
        rear = 0;
        front = 0;    }
    void insert() {
        if (rear == MAX_SIZE)
            cout << "Queue Reached Max!";
        else {
            cout << "Enter value for Insert : ";
            cin>>item;
            cout<<"position: " << rear + 1 <<   "Insert Value  :" << item;
            arr_queue[rear++] = item;
        }
    }
void removeData() {
        if (front == rear){
            cout << "Queue is Empty!";
        }
        else {
            cout << "Position : " << front << " , Remove Value  :" << arr_queue[front];
            front++;
            cout << endl;
        }
    }
void display() {
        cout << "Queue Size: " << (rear - front)<< "  ";
        cout << endl;
        for (i = front; i < rear; i++)
            cout << "Position: " << i << " Value = " << arr_queue[i]<< endl;
           
    }
};

int main() {
    int choice, exit_p = 1;
    Queue obj;
    cout << "Simple Queue Example ";
    cout << endl;
    do {
        cout << "Queue Main Menu"<< endl;
        cout << "1.Insert "<< endl << "2.Remove "<< endl << "3.Display"<< endl;
        cout << "Enter Your Choice : ";
        cin>>choice;
        switch (choice) {
            case 1:    obj.insert(); break;
            case 2:    obj.removeData(); break;
            case 3:    obj.display();     break;
            default:   exit_p = 0;       break;     }
    } while (exit_p);
    return 0;  }


