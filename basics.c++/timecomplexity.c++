// Time Complexity Analysis in C++
// Time complexity is a rate at which the time taken increases with respect to the input size
// It is usually expressed using Big O notation
// Tc should be computed in worst case scenario
// Why worst case? because it gives upper bound on time taken, avoid constants, avoid lower values
// best case - Omega notation, average case - Theta notation
//best case is used when we want to know the minimum time taken by an algorithm -
// average case is used when we have probabilistic analysis of algorithms - 
// worst case is used when we want to guarantee an upper bound on the running time of an algorithm
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the value of n:"<<endl;
    cin>>n;
    // O(1) - Constant Time Complexity
    cout<<"O(1) Example: "<<endl;
    cout<<n<<endl;
    // O(n) - Linear Time Complexity
    cout<<"O(n) Example: "<<endl;
    for(int i=0;i<n;i++){
        cout<<i<<endl;
    }
    // O(n^2) - Quadratic Time Complexity
    cout<<"O(n^2) Example: "<<endl;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<i<<" "<<j<<endl;
        }
    }
    // O(log n) - Logarithmic Time Complexity
    cout<<"O(log n) Example: "<<endl;
    int count = 0;
    for(int i=1;i<n;i=i*2){
        cout<<i<<endl;
        count++;
    }
    cout<<"Number of iterations: "<<count<<endl;
    //space complexity is the amount of memory space required by an algorithm to run as a function of the input size
    // auxiliary space: space that you take to solve the problem.
    //input space: space that you take to store the input
    // total space = auxiliary space + input space
    // example of space complexity
    int a, b;
    cout<<"Enter two numbers:"<<endl;
    cin>>a>>b;// a and b are input space O(1)
    int sum = a + b; // O(1) space
    cout<<"Sum: "<<sum<<endl;// sum is auxiliary space O(1)
    int arr[n]; // O(n) input space
    return 0;
}