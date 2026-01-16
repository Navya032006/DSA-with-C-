#include <bits/stdc++.h>
#include<vector>
using namespace std;
// print all divisors
void divisors(int n){
    cout<<"Divisors of "<<n<<" are: ";
    for(int i=1;i<=n;i++){
        if(n%i==0){
            cout<<i<<" ";
        }
    }
}
void printdivisors(int n){
    vector<int> vec;
    for(int i=1;i*i<=n;i++){
        if(n%i==0){
            vec.push_back(i);
            if((n/i) != i) {
                vec.push_back(n/i);
            }
        }
    }
    sort(vec.begin(), vec.end());
    for(auto it : vec) cout<<it<<" ";
    cout<<endl;
}
int main(){
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    divisors(n);
    cout<<endl;
    printdivisors(n);
    return 0;
}