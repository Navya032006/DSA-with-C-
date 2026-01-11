// stack is LIFO data structure
// queue is FIFO data structure
#include <iostream>
#include <vector>
#include <list>
#include <deque>
#include <stack>
#include <queue>
using namespace std;
int main(){
    stack<int> s; //declaration of stack
    s.push(10); //adding element to the stack
    s.push(20);
    s.push(30);
    s.push(40);
    s.push(50);
    
    cout << "Top element of stack: " << s.top() << endl; //accessing top element
    while(!s.empty()) {
        cout << s.top() << " "; //printing elements
        s.pop();
    }
    
    cout << endl;
    stack<int> s1;
    s1.push(100);
    s1.push(200);
    s1.push(300);
    s1.push(400);
    s1.push(500);
    cout<< "Size of s1: " << s1.size() << endl;
    stack<int> s2; //declaration of another stack
    s2.swap(s1); //swapping stacks
    cout<< "Size of s2 after swapping: " << s2.size() << endl;
    cout<< "Size of s1 after swapping: " << s1.size() << endl;
    // push/emplace, pop, top has o(1) time complexity

   // queue example
    queue<int> q; //declaration of queue
    q.push(10); //adding element to the queue
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);
    while(!q.empty()) {
        cout << q.front() << " "; //printing elements
        q.pop();
    }
    cout << endl;
    cout<< "Size of queue after popping all elements: " << q.size() << endl;
    queue<int> q1;
    q1.push(100);
    q1.push(200);
    q1.push(300);
    q1.push(400);
    q1.push(500);
    queue<int> q2; //declaration of another queue
    q2.swap(q1); //swapping queues
    cout<< "Size of q2 after swapping: " << q2.size() << endl;
    cout<< "Size of q1 after swapping: " << q1.size() << endl;
    cout<< "Front element of q2: " << q2.front() << endl;
    cout<< "Back element of q2: " << q2.back() << endl;
    cout<< q1.empty() << endl; //checking if q1 is empty
    cout<< q2.empty() << endl; //checking if q2 is empty
    // front, pop, push/emplace has o(1) time complexity

    return 0;
}