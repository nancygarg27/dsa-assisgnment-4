// Develop a menu driven program demonstrating the following operations on 
// circular Queues: enqueue(), dequeue(), isEmpty(), isFull(), display(), and peek().

# include <iostream>
using namespace std;
# define MAX 4

class Queue{
int size= MAX;
int arr[MAX];
int cursize=0;
int start,end;

public:
Queue (){
    start =-1;
    end=-1;
}

// push function
void enqueue(int x) {
if (((end +1)% size)== start) {
cout << "Queue overflow" << endl;
return; 
} 
else if (start == -1) { 
start = 0; 
end =0;
arr[end]= x;
} 
else {
end= (end +1)%size; 
arr[end] = x;
}
cout << "Enqueued: " <<x<< endl;
}

// pop function
void dequeue(){
if (start==-1) {
cout<<"queue is empty"<<endl;
} 
cout << "Dequeued: " << arr[start] << endl;
if (start ==end){
start = end = -1;
}
else {
start= (start +1)%size;
}
}

// peek function
int peek(){
if (start==-1) {
cout<<"queue is empty"<<endl;
} 
else{
return arr[start];
}  
}

// isEmpty function
bool isEmpty (){
return (start==-1 );
}

// isFull function
bool isFull (){
return (((end +1)% size)== start);
}

// display function
void display(){
if (start==-1) {
cout<<"Nothing to display"<<endl;
}  
else{
int i = start;
while (true) {
cout << arr[i] << " ";
if (i == end) break;
i = (i + 1) % size;
}}}
};

int main(){
    Queue q;
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.enqueue(40);
    cout<<"The queue is: ";
    q.display();
    q.dequeue();
    q.enqueue(50);
    cout<<"The queue is: ";
    q.display();
}