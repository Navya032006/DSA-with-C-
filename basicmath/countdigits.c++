#include<iostream>
#include<math.h>
using namespace std;
int count(int n){
    int count=0;
    while(n>0){
        count=count+1;
        n=n/10;
    }
    return count;
}
int usinglog(int n){
    return (int) log10(n)+1;
}
int main(){
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    cout<<"Number of digits in the number is: "<<count(n);
    cout<<endl;
    cout<<"Number of digits in the number using log10 is: "<<usinglog(n);
}
// The time complexity of count digits is O(log10(n))
// when ever the division is happening by 10 the TC is log base 10 of n
// when ever the division is happening by 2 the TC is log base 2 of n