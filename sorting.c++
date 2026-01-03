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
return 0;
}