#include<iostream>
using namespace std;
void printEvenOdd(int n){
    if(n%2==0){
        cout << n << " is Even" << endl;
    } else{
        cout << n << " is Odd" << endl;
    }
}
int sum(int a, int b){
    return a + b;
}
void swap(int a, int b){
    int temp = a;
    a = b;
    b = temp;
    cout << "Inside swap function: x = " << a << ", y = " << b << endl;
}
void swapByRef(int &a, int &b){
        int temp = a;
        a = b;
        b = temp;
    }

void dosomethingWithArray(int arr[]){
    arr[0] += 100; // modify first element
    cout << "Inside dosomethingWithArray: = " << arr[0] << endl;
}


int main(){
    int num;
    cout << "Enter a number: ";
    cin >> num;
    printEvenOdd(num);

    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    cout << "Sum is: " << sum(a, b) << endl;

    cout << min(10, 20) << endl; // built-in function to find minimum
    cout << max(10, 20) << endl; // built-in function to find maximum

// pass by value example
    int x = 5;
    int y = 10;
    cout << "Before swap: x = " << x << ", y = " << y << endl;
    swap(x, y);
    cout << "After swap: x = " << x << ", y = " << y << endl;
// pass by reference example
    cout << "Before swapByRef: x = " << x << ", y = " << y << endl;
    swapByRef(x, y);
    cout << "After swapByRef: x = " << x << ", y = " << y << endl;
    int n;
    cout << "Enter array size: ";
    cin >> n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin >> arr[i];
    }
    dosomethingWithArray(arr);
    cout << "Array after function call:" << arr[0] << endl;

    return 0;
}
