// vector and list differences in C++
// Vectors are dynamic arrays that store elements in contiguous memory locations
// Lists are doubly linked lists that store elements in non-contiguous memory locations
// Vectors provide fast random access to elements using indices
// Lists provide efficient insertions and deletions at any position
// Vectors have better cache locality due to contiguous storage
// Lists have higher memory overhead due to storing pointers for next and previous nodes

#include <iostream>
#include <list>
using namespace std;
int main(){
    list<int> l; //declaration of list
    l.push_back(10); //adding element to the end
    l.push_back(20);    
    l.push_front(5); //adding element to the front
    l.push_front(1);
    l.emplace_back(30); //more efficient way to add element to the end
    l.emplace_front(0); //more efficient way to add element to the front
    l.pop_back(); //removes last element
    l.pop_front(); //removes first element
    for(int val: l) {
        cout<< val << " "; 
    }
    cout << endl;
    list<int> l2 = {1,2,3,4,5,6,7,8,9}; //declaration and initialization
    cout<<"elements of l2: ";
    for(int val: l2) {
        cout<< val << " "; 
    }
    cout << endl;
    
    return 0;
}
