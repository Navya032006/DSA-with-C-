#include<iostream>
using namespace std;

void armstrong(int n){
    int dup = n;
    int sum = 0;
    int digits = 0;
    int temp = n;

    while(temp > 0){
        digits++;
        temp = temp / 10;
    }

    while(n > 0){
        int lastdigit = n % 10;
        int power = 1;

        for(int i = 0; i < digits; i++){
            power *= lastdigit;
        }

        sum += power;
        n /= 10;
    }

    if(sum == dup)
        cout << "Armstrong number";
    else
        cout << "Not an Armstrong number";
}

int main(){
    int n;
    cout << "Enter a number: ";
    cin >> n;
    armstrong(n);
    return 0;
}
