# include <iostream>
using namespace std;

int Q[5];
int count = 0;

void enqueue(int x){
    if (count == 5 ){
        cout << "Queue is full" << endl;
        return;
    }
   
    int i = count -1 ;
    while ( i >=0 && Q[i]>x){
        Q[i+1]= Q[i];
        i--;
    }
    
    Q[i+1] = x;
    count++;
    
}

void dequeue(){

    if (count ==0){
        cout << "Queue is UnderFlow"<< endl;

    }

    cout << "Removed : "<< Q[0]<< endl;
   for (int i = 0; i< count -1 ; i++)
{    
    Q[i] = Q[i + 1];
    
}
count--;
}

void display(){
    for(int i = 0; i < count; i++){
        cout << Q[i] << " ";
    }
    cout << endl;

    }


int main(){

    enqueue(3);
    enqueue(1);
    enqueue(5);

    display();

    dequeue();
    display();

    return 0;
}