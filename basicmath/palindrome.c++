#include<iostream>
using namespace std;
void palindrome(int n){
    int duplicate = n;
    int sign = (n<0) ? -1 : 1;
    n = abs(n);
    int rev = 0;
    while(n > 0){
        int lastdigit = n % 10;
        rev = rev * 10 + lastdigit;
        n = n / 10;
    }
    if(rev == duplicate){
        cout << "Palindrome";
    }
    else{
        cout << "Not a palindrome";
    }
    
}

int main(){
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    palindrome(n);
    cout<<endl;
    return 0;
}