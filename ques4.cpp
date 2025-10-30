// Write a program to find first non-repeating character in a string using Queue.
// Sample I/P: a a b c Sample O/P: a -1 b b

# include <iostream>
using namespace std;
# define MAX 4

class Queue{
int size= MAX;
char arr[MAX];
int start,end;

public:
Queue (){
    start =-1;
    end=-1;
}

// push function
void enqueue(char x) {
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
char peek(){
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

void nonrepeat(Queue &a, char A[], int s){
// elements in a =  a a b c
char res[s];
int freq[256]={0};

for (int i = 0; i < s; i++) {
char c = A[i];
freq[c]++;
a.enqueue(c);

// Remove characters from front if they are repeating
while (!a.isEmpty() && freq[a.peek()] > 1) {
a.dequeue();
}

if (a.isEmpty()) {
res[i] = '0';
} 
else {
res[i] = a.peek();
}}

for (int i = 0; i < s; i++) {
cout << res[i] << " ";
}
}
int main(){
char a[]= {'a','a','b','c'};
int size = sizeof(a)/ sizeof(char);
Queue q1;
nonrepeat(q1, a, size);

return 0;
}