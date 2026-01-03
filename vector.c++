// STL: Standard Template Library
// It has 4 components: containers, algorithms, iterators, and functors
// Containers: data structures to store data (vector, list, deque, set, map, etc.)
// Algorithms: functions to perform operations on data (sort, search, etc.)
// Iterators: objects to traverse through container elements
// Functors: objects that can be treated as functions (function objects)
// All about vector container in C++
// vectors are dynamic arrays that can resize themselves automatically when an element is inserted or deleted
// part of the Standard Template Library (STL)
// vectors store elements in contiguous memory locations
// advantages over arrays: dynamic sizing, ease of use, built-in functions for manipulation
// common operations: push_back, pop_back, insert, erase, clear, size, capacity, at, front, back
// iterators for traversal
// time complexity: O(1) for push_back and pop_back (amortized), O(n) for insert and erase in the middle
// useful in scenarios where the number of elements is not known beforehand or changes frequently
// widely used in competitive programming and real-world applications for dynamic data storage
// example code demonstrating various vector operations
#include <iostream>
#include <vector>
using namespace std;
int main(){
//these are like arrays but dynamic in size
//arrays have fixed size
// it resizes on runtime 
vector<int> v; //declaration of vector
cout<<"size of vector before adding elements: "<<v.size()<<endl;
v.push_back(10); //adding element to vector
v.push_back(20);
v.push_back(30);
v.push_back(40);
v.push_back(50);
v.emplace_back(60); //more efficient way to add elements
v.emplace_back(70);
v.emplace_back(80);
v.emplace_back(90);
v.emplace_back(100);
v.emplace_back(110);
v.pop_back(); //removes last element
cout<<"size of vector after adding elements: "<<v.size()<<endl;
cout<<"capacity of vector after adding elements: "<<v.capacity()<<endl;
for(int val : v){
    cout<<val<<" ";
}
cout<<endl;
// vector capacity doubles when size exceeds current capacity
cout<<"value at index 2: "<<v.at(2)<<" or "<<v[2]<<endl; //accessing element at index 2
cout<<"front element: "<<v.front()<<endl; //first element
cout<<"back element: "<<v.back()<<endl; //last element
vector<int> vec = {1,2,3,4,5}; //declaration and initialization
cout<<"elements of vec: ";
for(int val : vec){
    cout<<val<<" ";
}
cout<<endl;
vector<int> vec2(5,10); //vector of size 5 with all elements initialized to 10
// used in dynamic programming 
cout<<"elements of vec2: ";
for(int val : vec2){
    cout<<val<<" ";
}
cout<<endl;
vector<int> vec3(vec); //copying vec to vec3
cout<<"elements of vec3 (copied from vec): ";
for(int val : vec3){
    cout<<val<<" ";
}
cout<<endl;
//these functions have time complexity of O(1) amortized
vector<int> vec4 = {100,200,300,400,500};
vec4.erase(vec4.begin()+2, vec4.begin()+4); //erasing elements from index 2 to 3
cout<<"elements of vec4 after erasing index 2 to 3: ";
for(int val : vec4){
    cout<<val<<" ";
}   
cout<<endl;
// erase : changes size but not capacity  
// insert : changes size and capacity if needed
vector<int> vec5 = {1,2,3,4,5};
vec5.insert(vec5.begin()+1, 150); //inserting 150 at index 1
cout<<"elements of vec5 after inserting 150 at index 1: ";      
for(int val : vec5){
    cout<<val<<" ";
}
cout<<endl;
vector<int> vec6 = {10,20,30,40,50};
vec6.clear(); //clears all elements
for(int val : vec6){
    cout<<val<<" "; //no output as vector is cleared
}
cout<<endl;
// clear: changes size to 0 but not capacity
cout<<"size of vec6 after clearing: "<<vec6.size()<<endl;
cout<<"capacity of vec6 after clearing: "<<vec6.capacity()<<endl;
cout<<"is vec6 empty? "<<(vec6.empty() ? "Yes" : "No")<<endl; //checking if vector is empty
// vector iterators
// vec.begin() - returns iterator to first element
// vec.end() - returns iterator to one past the last element
vector<int> vec7 = {1,2,3,4,5};
cout<<"elements of vec7 using iterators: ";
cout<<"vec7.begin() points to: "<< *(vec7.begin()) <<endl;
cout<<"vec7.end() points to: "<< *(vec7.end()) <<endl; //one past last element
vector<int>::iterator it;
for(it = vec7.begin(); it != vec7.end(); it++){
    cout<<*(it)<<" ";
}
cout<<endl;
vector<int>::reverse_iterator iter;
for(iter = vec7.rbegin(); iter != vec7.rend(); iter++){
    cout<<*(iter)<<" ";
}
cout<<endl;
for(vector<int>::reverse_iterator iter = vec7.rbegin(); iter != vec7.rend(); iter++){
    cout<<*(iter)<<" ";
}
cout<<endl;
//auto keyword is used instead of specifying the type
// deduces the type automatically
for(auto iter = vec7.rbegin(); iter != vec7.rend(); iter++){
    cout<<*(iter)<<" ";
}
cout<<endl;
for(auto iter = vec7.begin(); iter != vec7.end(); iter++){
    cout<<*(iter)<<" ";
}
cout<<endl;
return 0;
}