#include<iostream>
using namespace std;
int reverse(int n){
    int sign = n < 0 ? -1 : 1;
    n = abs(n);
    int rev = 0;
    while(n>0){
        int lastdigit = n % 10;
        n = n / 10;
        rev = rev * 10 + lastdigit;
    }
    return sign*rev;
}
int main(){
    int n;
    cout<<"Enter a number: ";   
    cin>>n;
    cout<<"Reversed number is: "<<reverse(n);

    return 0;
}