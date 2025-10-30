// Given a function n, write a function that generates and prints all binary numbers 
// with decimal values from 1 to n.
// Input: n = 2
// output: 1, 10

# include <iostream>
using namespace std;
# define MAX 4

class Queue{
int size= MAX;
string arr[MAX];
int start,end;

public:
Queue (){
    start =-1;
    end=-1;
}

// push function
void enqueue(string x) {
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
void dequeue(){
if (start==-1 || start >end) {
cout<<"queue is empty"<<endl;
} 

//cout << "Dequeued: " << arr[start] << endl;
start++;

if (start >end){
start = end = -1;
}
}

// peek function
string peek(){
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

void stringqueue(Queue &a, int n){
a.enqueue("1");

for(int i=1; i<=n; i++){
string rn= a.peek();
a.dequeue();
cout<<rn<<" ";

a.enqueue(rn + "0");
a.enqueue(rn + "1");
}
}

int main(){
int num;
cout<<"Enter the num till which you want to print binary counting: ";
cin>>num;

Queue q1;
stringqueue(q1,num);
return 0;
}