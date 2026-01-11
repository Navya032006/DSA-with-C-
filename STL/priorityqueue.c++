// priority queue means a data structure that follows the FIFO (First In First Out) principle
// elements with higher priority are served before elements with lower priority
// by default, C++ STL priority_queue is a max-heap
// it is a Tree-based data structure

#include <iostream>
#include <queue>
using namespace std;
int main() {
    priority_queue<int> pq; //declaration of priority queue
    pq.push(10); //adding elements to the priority queue
    pq.push(30);
    pq.push(20);
    pq.push(50);
    pq.push(40);
    cout << "Elements in priority queue: ";
    while(!pq.empty()) {
        cout << pq.top() << " "; //printing elements
        pq.pop();
    }
    cout << endl;
    priority_queue<int, vector<int>, greater<int>> q; //declaration of min-heap priority queue
    // greater is a functor that defines the comparison criteria for the priority queue
    // functor means a class or struct that overloads the operator()()
    q.push(10); //adding elements to the priority queue
    q.push(30);
    q.push(20);
    q.push(50);
    q.push(40);
    cout << "Elements in min-heap priority queue: ";
    while(!q.empty()) {
        cout << q.top() << " "; //printing elements
        q.pop();
    }
    cout << endl;
    priority_queue<int> p1;
    p1.push(100); //o(log n) time complexity
    p1.push(200);
    p1.push(300);
    cout<< "Size of p1: " << p1.size() << endl;
    cout << "Top element from p1: " << p1.top() << endl; //o(1) time complexity 
    cout<< "empty or not p1: " << p1.empty() << endl;
    cout << "popped from p1" << endl;
    p1.pop(); // o(log n) time complexity
    return 0;

}
