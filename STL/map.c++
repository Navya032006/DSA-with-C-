#include <iostream>
#include <map>
#include <unordered_map>
using namespace std;
int main(){
    map<string, int> m; //declaration of map
    m["apple"] = 10; //adding key-value pairs
    m["banana"] = 20;
    m["orange"] = 30;
    m["mango"] = 40;
    m.insert({"grape", 50}); //another way to add key-value pairs
    m.emplace("kiwi", 60); //more efficient way to add key-value pairs
    m.erase("banana"); //removes key-value pair with key "banana"
    for(auto p: m){
        cout << p.first << " : " << p.second << endl; //printing key-value pairs

    }
// map by default sorts the keys in ascending order
cout<<"count of apple: "<< m.count("apple") << endl; //returns 1 if key is present, else 0
if(m.find("orange") != m.end()){
    cout << "orange is present in the map" << endl;
}
else{
    cout << "orange is not present in the map" << endl;
}
// multimap example
//multimap allows multiple values for the same key  
multimap<int, string> mm; //declaration of multimap
mm.insert({1, "one"}); //adding key-value pairs
mm.insert({1, "one"});
// mm[1] = "one"; // this will give error as multimap does not support operator[]
mm.insert({1, "one"});
mm.insert({2, "two"});
mm.insert({2, "two"});
mm.emplace(2, "two"); //more efficient way to add key-value pairs
mm.erase(1); //removes all key-value pairs with key 1
mm.erase(mm.find(2)); //removes key-value pair with key 2
for(auto p: mm){
    cout << p.first << " : " << p.second << endl; //printing key-value
} 
// unordered_map example
// unordered_map stores key-value pairs in arbitrary order
// it provides average O(1) time complexity for search, insert and delete operations
unordered_map<string, int> um; //declaration of unordered_map
um["cat"] = 1; //adding key-value pairs 
um["dog"] = 2;
um["bird"] = 3;
um["fish"] = 4;
for(auto p: um){
    cout << p.first << " : " << p.second << endl; //printing key-value  
}
//map is a self balancing binary search tree (BST) implementation
//unordered_map is a hash table implementation
// time complexity of map operations is O(log n)
// time complexity of unordered_map operations is O(1) on average
    return 0;
}