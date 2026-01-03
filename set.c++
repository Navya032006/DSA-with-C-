#include <iostream>
#include <set>
#include <unordered_set>
using namespace std;
int main(){
    set<int> s;
    s.insert(10);
    s.insert(20);   
    s.insert(5);
    s.insert(1);
    s.emplace(15);
    s.insert(10);
    s.insert(20);   
    s.insert(5);
    cout<< "Size of set: " << s.size() << endl;
    for(auto val: s){
        cout<< val << " ";
    }
    cout << endl;
    s.erase(5);
    cout<< "Elements in set after erasing 5: ";
    for(auto val: s){
        cout<< val << " ";
    }
    cout << endl;
    cout<< "Count of 10 in set: " << s.count(10) << endl;
    cout<< "Count of 5 in set: " << s.count(5) << endl;
    cout<< "find 15 in set: ";
    auto it = s.find(15);
    if(it != s.end()){
        cout<< "15 is present in set" << endl;
    }
    else{
        cout<< "15 is not present in set" << endl;
    }
    // time complexity of insert, erase, find, count is O(log n) in set
    cout<< "lower bound of 15: " << *(s.lower_bound(15)) << endl; //15
    cout<<"lower bound of 12: " << *(s.lower_bound(12)) << endl; //15
    cout<< "lower bound of 25: "<< *(s.lower_bound(25)) << endl; //end()
    cout<< "upper bound of 15: " << *(s.upper_bound(15)) << endl; //20
    //multi set
    //multiset allows multiple occurrences of same element
    // all other properties are same as set
    // time complexity of insert, erase, find, count is O(log n) in multiset
    //unordered set
    //unordered set stores elements in arbitrary order
    // it provides average O(1) time complexity for search, insert and delete operations
    // it is implemented using hash tables
    //in rear cases, time complexity can degrade to O(n)
    multiset<int> ms;
    ms.insert(10);
    ms.insert(20);   
    ms.insert(5);
    ms.insert(1);
    ms.emplace(15);
    ms.insert(10);
    ms.insert(20);   
    ms.insert(5);
    cout<< "Size of set: " << ms.size() << endl;
    for(auto val: ms){
        cout<< val << " ";
    }
    cout << endl;

    unordered_set<int> os;
    os.insert(10);
    os.insert(20);   
    os.insert(5);
    os.insert(1);
    os.emplace(15);
    os.insert(10);
    os.insert(20);   
    os.insert(5);
    cout<< "Size of set: " << os.size() << endl;
    for(auto val: os){
        cout<< val << " ";
    }
    cout << endl;
    return 0;

}

