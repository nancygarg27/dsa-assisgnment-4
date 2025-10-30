// Develop a menu driven program demonstrating the following operations on simple
// Queues: enqueue(), dequeue(), isEmpty(), isFull(), display(), and peek().

# include <iostream>
using namespace std;
# define MAX 4

class Queue{
int size= MAX;
int arr[MAX];
int start,end;

public:
Queue (){
    start =-1;
    end=-1;
}

// push function
void enqueue(int x) {
if (end == size - 1) {
cout << "Queue overflow" << endl;
return; 
} 
if (start == -1) { 
start = 0; 
} 
end++; 
arr[end] = x;
}

// pop function
void dequeue(){
if (start==-1 || start >end) {
cout<<"queue is empty"<<endl;
} 
else if (start >end){
start = end = -1;
}
cout << "Dequeued: " << arr[start] << endl;
start++;
}

// peek function
int peek(){
if (start==-1 || start >end) {
cout<<"queue is empty"<<endl;
} 
else{
return arr[start];
}  
}

// isEmpty function
bool isEmpty (){
return (start==-1 || start >end);
}

// isFull function
bool isFull (){
return (end == size-1);
}

// display function
void display(){
if (start==-1 || start >end) {
cout<<"Nothing to display"<<endl;
}  
else{
for(int i=start; i<=end;i++){
cout<<arr[i]<<" ";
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