// sequence containers are vectors, lists and deques
// sequence containers mean they store elements in a linear arrangement
// Deque is a double-ended queue that allows insertion and deletion from both ends
// Deques provide fast random access to elements using indices, similar to vectors
#include <iostream>
#include <vector>
#include <list>
#include <deque>
using namespace std;
int main(){
    // Deque (Double Ended Queue) allows insertion and deletion from both ends
    deque<int> d; //declaration of deque
    d.push_back(10); //adding element to the end
    d.push_back(20);
    d.push_front(5); //adding element to the front
    d.push_front(1);
    d.emplace_back(30); //more efficient way to add element to the end
    d.emplace_front(0); //more efficient way to add element to the front
    d.pop_back(); //removes last element
    d.pop_front(); //removes first element
    cout << "Elements in deque: ";
    for(int val: d) {
        cout<< val << " "; 
    }
    cout << endl;

    deque<int> d2 = {1,2,3,4,5,6,7,8,9}; //declaration and initialization
    cout<<"Elements of d2: ";
    for(int val: d2) {
        cout<< val << " "; 
    }
    cout << endl;
    list<int> l = {10,20,30};
   // cout << l[1] << endl; // This will cause a compilation error as list does not support operator[]
    cout<< d2[1] << endl; // Accessing second element in deque using operator[] 
   // pairs are utility library that provides a way to store two heterogeneous objects as a single unit
   pair<string, int> p = {"Navya",5};
   cout << "First element of pair: " << p.first << endl;
   cout << "Second element of pair: " << p.second << endl;
   pair<int, pair<char, float>> p2 = {1, {'A', 3.14f}};
    cout << "First element of nested pair: " << p2.first << endl;
    cout << "Second element of nested pair - first part: " << p2.second.first << endl;
    cout << "Second element of nested pair - second part: " << p2.second.second << endl;
    vector<pair<int, string>> vec = {{1, "one"}, {2, "two"}, {3, "three"}};
    vec.push_back({4, "four"}); // adding element to the end
    vec.emplace_back(5, "five"); // more efficient way to add element to the end

    cout << "Elements in vector of pairs: " << endl;
    for(pair<int, string> e : vec) {
        cout << e.first << " : " << e.second << endl;
    }
    cout << "Elements in vector of pairs using auto: " << endl;
    for(auto e : vec) {
        cout << e.first << " : " << e.second << endl;
    }
    return 0;
}