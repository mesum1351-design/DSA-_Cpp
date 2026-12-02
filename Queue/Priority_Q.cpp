// Unorderd Priority Queue Implementation in C++

# include <iostream>
# include <conio.h>
using namespace std;

int Q [5];
int front = -1;
int rear = -1;
int count  = 0;


void enqueue(int x){
    if (count == 5 ){
        cout << "Queue is full" << endl;
    }
    else{ 
       Q[count] = x;
       count++;
    }
}

void dequeue(){
    if (count == 0){
        cout << "Queue is empty" << endl;
    }
    else{
        int minIndex = 0;
        for (int i = 1; i < count; i++){
            if (Q[i] < Q[minIndex]){
                minIndex = i;
            }
        }
        cout << "Removed Element : " << Q[minIndex]<< endl;
        for(int i = minIndex; i < count - 1; i++){
            Q[i] = Q[i + 1];
        }
        count--;
    }
}

void display(){
if(count == 0 ){
    cout << "Queue is empty" << endl;
 }
else
 {
    for(int i = 0; i < count; i++){
        cout << Q[i] << " ";
    }
    cout << endl;

 }
}
int main(){
    enqueue(2);
    enqueue(3);
    enqueue(1);
    
    display();
    dequeue();
    display();

    return 0;
}

