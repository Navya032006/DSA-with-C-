#include<iostream>
using namespace std;
void primecheck(int n){
    bool flag = false;
    for(int i=2;i<n;i++){
        if(n%i==0){
            flag = true;
            break;
        }
    }
    if(flag){
        cout<<"Not a prime number";
    }
    else{
        cout<<"Prime number";
    }
}

int main(){
int n;
cout<<"Enter a number: ";
cin>>n;
primecheck(n);
cout<<endl;
    return 0;
}
 