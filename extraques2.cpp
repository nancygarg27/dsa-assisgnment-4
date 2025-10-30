// Given a queue with random elements, we need to sort it. We are not allowed to use 
// extra space. The operations allowed on queue are:
// 1. enqueue() : Adds an item to rear of queue.
// 2. dequeue() : Removes an item from front of queue.
// 3. isEmpty() : Checks if a queue is empty.
// Input: 11, 5, 4, 21
// Output: 4, 5, 11, 21

# include <iostream>
# include <limits.h>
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
if (start == ((end+1)%size)) {
cout << "Queue overflow" << endl;
return; 
} 
else if (start == -1) { 
start = 0; 
end=0;
} 
else {
end= ((end+1)% size);
}
arr[end] = x;
// cout << "Enqueued: " <<x<< endl;
}

// pop function
int dequeue(){
if (start==-1 ) {
cout<<"queue is empty"<<endl;
} 

//cout << "Dequeued: " << arr[start] << endl;
int val =arr[start];

if (start ==end){
start = end = -1;
}
else{
start =((start+1)%size);
}
return val;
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
return (start==-1);
}

// display function
void display() {
if (start==-1){
cout<<"Nothing to display"<<endl;
}
else{
int i= start;
while (true){
cout<<arr[i]<<" ";
if (i== end)break;
else{
i= (i+1)%size;
}
}}}
};

void sortqueue(Queue &a, int n){
for(int i=0; i<n; i++){
int min =INT_MAX;
int minindex=-1;
int curr;

for(int j=0; j<n; j++){
curr= a.dequeue();

if(j< n-i && min > curr){
min = curr;
minindex =j;
}
a.enqueue(curr);
}

for (int j = 0; j < n; j++) {
int curr = a.dequeue();

if (j != minindex) {
a.enqueue(curr);
}
else
{
continue;
}
}
a.enqueue(min);
}
}

int main(){
int arr[]={11, 5, 4, 21};
Queue q;
int n= sizeof(arr)/sizeof(int);

for(int i=0; i<n; i++){
q.enqueue(arr[i]);
}
cout<<"The queue is: ";
q.display();
cout<<endl;

sortqueue(q,n);
cout<<"The queue after sorting is: ";
q.display();
return 0;
}