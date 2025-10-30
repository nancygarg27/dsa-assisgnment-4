// The school cafeteria offers circular and square sandwiches at lunch break, referred to by
// numbers 0 and 1 respectively. All students stand in a queue. Each student either prefers 
// square or circular sandwiches. The number of sandwiches in the cafeteria is equal to the 
// number of students. The sandwiches are placed in a stack. At each step:
// ● If the student at the front of the queue prefers the sandwich on the top of the stack, 
// they will take it and leave the queue.
// ● Otherwise, they will leave it and go to the queue's end.
// This continues until none of the queue students want to take the top sandwich and are 
// thus unable to eat
// Input: students = [1,1,0,0], sandwiches = [0,1,0,1]
// Output: 0



# include <iostream>
# include <limits.h>
using namespace std;
# define MAX 4

class Queue{
public:
int size= MAX;
int arr[MAX];
int start,end;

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
end= ((end+1)%size);
}
arr[end] = x;
// cout << "Enqueued: " <<x<< endl;
}

// pop function
int dequeue(){
if (start==-1) {
cout<<"queue is empty"<<endl;
} 

//cout << "Dequeued: " << arr[start] << endl;
int val =arr[start];

if (start ==end){
start = end = -1;
}
else{
start = ((start+1)%size);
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

bool isFull (){
return (start == ((end+1)%size));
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
if(i==end) break;
i =(i+1)% size;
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

int student_and_sandwiches(Queue &a, Stack &s ,int n){
int count =0;
int rotations = 0;

while (!a.isEmpty() && (rotations < a.size)){
if (a.peek()== s.peek()){
a.dequeue();
s.pop();
rotations = 0;
}
else{
a.enqueue(a.dequeue());
rotations++;
}}

while (!a.isEmpty()){
a.dequeue();
count++;
}

return count;
}

int main(){
int arr[]={1,1,0,0};
int brr[]= {0,1,0,1};
Queue q1;
Stack s;
int n1= sizeof(arr)/sizeof(int);
int n2= n1;

for(int i=0; i<n1; i++){
q1.enqueue(arr[i]);
}

for(int i=0; i<n1; i++){
s.push(brr[i]);
}

int ans = student_and_sandwiches(q1, s, n1);
cout<<"the number of students left are: "<<ans<<endl;

return 0;
}