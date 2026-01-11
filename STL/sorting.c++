#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
bool comparator(pair<int, int> a, pair<int, int> b) {
    if(a.second < b.second){
        return true; //for same first element, sort in descending order of second element
    } 
    if(a.second > b.second){
        return false;
    } 
    if(a.first < b.first){
        return true; //for same second element, sort in ascending order of first element
    } else{
        return false;
    }
}
int main(){  
       vector<int> arr = {5, 2, 8, 1, 4};
        sort(arr.begin(), arr.end()); //sorting in ascending order
        for(int val: arr){
            cout<< val<< " ";
        }
        cout<<endl;

// in descending order
        sort(arr.begin(), arr.end(), greater<int>());
        for(int val: arr){
            cout<< val<< " ";
        }
        cout<<endl;
// greater is a functor that defines the comparison criteria for sorting in descending order
vector<pair<int, int>> vec = {{1, 3}, {2, 2}, {1, 2}, {2, 1}};
sort(vec.begin(), vec.end()); //sorting pairs in ascending order
cout<<"Sorting pairs in ascending order: "<<endl;
for(auto p: vec){
    cout<< p.first << " " << p.second << endl;
}
cout<<endl;
// custom comparator for sorting pairs
sort(vec.begin(), vec.end(), comparator); //sorting pairs using custom comparator
cout<<"Sorting pairs using custom comparator: "<<endl;  
for(auto p: vec){
    cout<< p.first << " " << p.second << endl;
}

vector<int> vec2 = {1,2,3,4,5};
reverse(vec2.begin()+1, vec2.begin()+4); //reversing the vector
cout<<"Reversed vector: ";
for(int val: vec2){
    cout<< val << " ";
}
cout<<endl;

string s = "abc";
next_permutation(s.begin(), s.end()); //generating next lexicographical permutation
cout<<"Next permutation of abc: "<< s << endl;
prev_permutation(s.begin(), s.end()); //generating previous lexicographical permutation
cout<<"Previous permutation of abc: "<< s << endl;
cout<< min(10, 20) << endl; //returns minimum of two values
cout<< max(10, 20) << endl; //returns maximum of two values
int a=10, b=20;
swap(a, b); //swapping two values
cout<<"After swapping a: "<< a << " b: "<< b << endl;
cout<<*(max_element(vec2.begin(), vec2.end())) << endl; //returns index of maximum element
cout<<*(min_element(vec2.begin(), vec2.end())) << endl; //returns index of minimum element
sort(vec2.begin(), vec2.end()); //sorting the vector
for(int val: vec2){
    cout<< val << " ";
}   
cout<< endl;
cout<< binary_search(vec2.begin(), vec2.end(), 3) << endl; //returns true if element is present
int n = 15;
long int n2 = 15;
long long int n3 = 15;
cout<< __builtin_popcount(n) << endl; //returns number of set bits in an integer
cout<< __builtin_popcountl(n2) << endl; //returns number of set bits in a long integer
cout<< __builtin_popcountll(n3) << endl; //returns number of set bits in a long long integer    
return 0;
}