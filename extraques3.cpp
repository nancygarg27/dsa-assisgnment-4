// Given a Queue consisting of first n natural numbers (in random order). The task is to 
// check whether the given Queue elements can be arranged in increasing order in another 
// Queue using a stack. The operation allowed are:
// 1. Push and pop elements from the stack
// 2. Pop (Or Dequeue) from the given Queue.
// 3. Push (Or Enqueue) in the another Queue.
// Input : Queue[] = { 5, 1, 2, 3, 4 }
// Output : Yes


# include <iostream>
# include <limits.h>
using namespace std;
# define MAX 5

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
if (end == size-1) {
cout << "Queue overflow" << endl;
return; 
} 
else if (start == -1) { 
start = 0; 
end=0;
} 
else {
end++;
}
arr[end] = x;
// cout << "Enqueued: " <<x<< endl;
}

// pop function
int dequeue(){
if (start==-1 || start >end ) {
cout<<"queue is empty"<<endl;
} 

//cout << "Dequeued: " << arr[start] << endl;
int val =arr[start];

if (start ==end){
start = end = -1;
}
else{
start++;
}
return val;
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

// display function
void display() {
if (start==-1 || start >end){
cout<<"Nothing to display"<<endl;
}
else{
for (int i= start ; i<= end; i++){
cout<<arr[i]<<" ";
}
}}
};

class Stack {
int arr[MAX];
int top;

public:
Stack(){
top = -1;
}

void push (int x){
if (top >= MAX -1){
cout<<"Stack overflow"<<endl;
}
else{
arr[++top]=x;
}
}

int pop (){
if (top <0){
cout<<"Stack underflow"<<endl;
return -1;
}
else{
int poppeditem = arr[top];
top--;
return poppeditem;
}
}

int peek() {
if (top <0){
cout<<"Stack underflow"<<endl;
return -1;
}
else{
return arr[top];
}
}

bool isEmpty(){
return (top<0);
}
};

bool sort_Queue_Using_Stack(Queue &a,Queue &b, Stack &s ,int n){
int expected =1;

while(!a.isEmpty()){
int num= a.peek();

if (num == expected){
b.enqueue(a.dequeue());
expected++;
}
else if (!s.isEmpty() && s.peek() == expected){
b.enqueue(s.pop());
expected++;
}
else{
s.push(a.dequeue());
}}

while(!s.isEmpty()){
 if ( s.peek() == expected){
b.enqueue(s.pop());
expected++;
}
else return false;
}

if(expected == n+1) return true;
else return false;
}

int main(){
int arr[]={ 5, 1, 2, 3, 4 };
Queue q1,q2;
Stack s;
int n= sizeof(arr)/sizeof(int);

for(int i=0; i<n; i++){
q1.enqueue(arr[i]);
}
cout<<"The queue is: ";
q1.display();
cout<<endl;

if (sort_Queue_Using_Stack(q1,q2,s,n) == true){
cout<<"YES"<<endl;
}
else{
cout<<"NO"<<endl;
}
return 0;
}