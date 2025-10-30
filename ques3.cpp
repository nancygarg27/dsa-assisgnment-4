// Write a program interleave the first half of the queue with second half.
// Sample I/P: 4 7 11 20 5 9 Sample O/P: 4 20 7 5 11 9

# include <iostream>
using namespace std;
# define MAX 6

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
cout << "Enqueued: " <<x<< endl;
}

// pop function
void dequeue(){
if (start==-1 || start >end) {
cout<<"queue is empty"<<endl;
} 

cout << "Dequeued: " << arr[start] << endl;
start++;

if (start >end){
start = end = -1;
}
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
return (start==-1 || start> end );
}
};

void interleave(Queue &a, Queue &b , int A[], int s){
// elements in a =  4 7 11 20 5 9
for (int i=0; i<s; i++){
a.enqueue(A[i]);
}

// elements in b =  4 7 11
// // elements in a =  20 5 9
for (int i=0; i<(s/2); i++){
int ele = a.peek();
a.dequeue();
b.enqueue(ele);
}

int res[s];
for (int i=0; i<s; i=i+2){
int ele1 = b.peek();
res[i]= ele1;
b.dequeue();
int ele2 = a.peek();
res[i+1]= ele2;
a.dequeue();
}

for (int i=0; i<s; i++){
cout<<res[i]<<" ";
}

}

int main(){
int a[6]= {4,7,11,20,5,9};
int size = sizeof(a)/ sizeof(int);
Queue q1, q2;
interleave(q1, q2, a, size);

return 0;
}