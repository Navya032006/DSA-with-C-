#include<iostream>
using namespace std;
void gcd(int a, int b){
    int gcd = 1;
    for(int i=1;i<=min(a,b);i++){
        if(a%i==0 && b%i==0){
            gcd=i;
              
        }
    }
    cout<<"GCD of "<<a<<" and "<<b<<" is: "<<gcd;
}
int euclid(int a, int b){
    while(a>0 && b>0){
        if(a>b){
            a=a%b;
        }
        else{
            b=b%a;
        }
        if(a==0){
            return b;
        }
        else if(b==0){
            return a;
        }
    }
}
int main(){
int a,b;
cout<<"Enter two numbers: ";
cin>>a>>b;
gcd(a,b);
cout<<endl;
cout<<"GCD of "<<a<<" and "<<b<<" is: "<<euclid(a,b);
cout<<endl;


    return 0;
}
// Euclidiean Algorithm :
//gcd(a,b) = gcd(a-b,b) i.e a>b
//gcd(a,b) = gcd(a,a-b) i.e a<b
// Time complexity of euclidean algorithm: O(log pi (min(a,b)))
// log because there is %
// pi because there is a%b or b%a 
// there will be 10 if there is a%10 or b%10
//the gcd tc is O(min(a,b)) 
