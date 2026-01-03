#include <iostream>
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

    //size, erase, clear, begin, end, rbegin, rend, insert, front, back
    cout<<"Size of d2: "<<d2.size()<<endl;
    d2.erase(d2.begin() + 1, d2.end() - 1); //erasing elements from index 1 to size-2
    cout<<"Elements of d2 after erasing: ";
    for(int val: d2) {
        cout<< val << " "; 
    }
    cout << endl;

    d2.clear(); //clears all elements
    cout<<"Size of d2 after clearing: "<<d2.size()<<endl;
    cout<<"Is d2 empty? "<<(d2.empty() ? "Yes" : "No")<<endl;

    deque<int>::iterator it;
    d2.push_back(100);
    d2.push_back(200);
    d2.push_back(300);
    it = d2.begin();
    ++it; //pointing to second element
    d2.insert(it,150); //inserting 150 before second element
    cout<<"Elements of d2 after insertion: ";
    for(int val: d2) {
        cout<< val << " "; 
    }
    cout << endl;

    return 0;
}