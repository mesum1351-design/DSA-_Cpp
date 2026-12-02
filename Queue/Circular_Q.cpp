# include <iostream>
using namespace std;

const int SIZE = 5;
int Q[SIZE];
int front = -1;
int rear = -1;
int items = 0;


void enqueue(int x){
    if (items == SIZE){
        cout <<" Queue is OVERFLOW" << endl;
        return;
    }
    if (front == -1){
        front = 0;
        rear = 0;

    } 
    else{
     
        rear = (rear + 1) % SIZE;
    
    }
cout << "Inserted "<< x << endl;
Q[rear] = x;
items ++;

}

void dequeue(){
    if (items == 0){
        cout <<"Queue is Underflow" << endl;
        return;
    }
    if (front == rear ){
        front = -1;
        rear = -1;
    }
    else{
        cout << "Removed" << Q[front] << endl;
        front = (front + 1 ) % SIZE;
        items--;
    }

}

void displayQ(){
    if (items == 0){
        cout << "Queue is EMPTY" << endl;
    }
    else{
       
        for (int i = 0; i < items; i++)
        {
            cout << Q[i] <<"  "; 
            front = (front + 1) % SIZE;
        }
    }
}

int main(){
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    
    displayQ();
    cout << endl;
    dequeue();
    dequeue();
    displayQ();
     cout << endl;

    enqueue(50);
    enqueue(60);
    displayQ();

    cout << endl;
    enqueue(10);
    enqueue(20);
    displayQ();
}