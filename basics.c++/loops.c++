#include<iostream>
using namespace std;
int main(){
    for(int i=1;i<=5;i++){
        cout<<"Iteration "<<i<<endl;
    }
    int count = 1;
    while(count<=5){
        cout<<"Count is: "<<count<<endl;
        count++;
    }
    int num = 1;
    do{
        cout<<"Number is: "<<num<<endl;
        num++;
    }while(num<=5);
    // countdown from 5 to 1
    for(int i=5;i>0;i--){
        cout<<"Countdown: "<<i<<endl;
    }
    int n=5;
    while(n>0){
        cout<<"While Countdown: "<<n<<endl;
        n--;
    }
    int m=5;
    do{
        cout<<"Do-While Countdown: "<<m<<endl;
        m--;
    }while(m>0);
    





    return 0;
}