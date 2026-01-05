#include<iostream>
using namespace std;
int main(){
    int arr[5] = {10, 20, 30, 40, 50};
    // print array elements using for loop
    for(int i=0;i<5;i++){
        cout<<arr[i]+10<<endl;
    }
    int arr2[3];
    // take array input from user
    cout<<"Enter 3 elements:"<<endl;
    for(int i=0;i<3;i++){
        cin>>arr2[i];
    }
    cout<<"You entered:"<<endl;
    for(int i=0;i<3;i++){
        cout<<arr2[i]<<endl;
    }
    //2d array
    int arr3[2][2];
    cout<<"2D Array elements:"<<endl;
    for(int i=0;i<2;i++){
        for(int j=0;j<2;j++){
            cin>>arr3[i][j];
        }
    }
cout<<"You entered:"<<endl;
 for(int i=0;i<2;i++){
        for(int j=0;j<2;j++){
            cout<<arr3[i][j]<<" ";
        }
        cout<<endl;
    }

// string operations
string str;
cout<<"Enter a string:"<<endl;
cin>>str;
cout<<str[1]<<endl; // print second character
str[0] = 'N'; // modify first character
cout<<str<<endl; // print string
cout<<str.length()<<endl; // print length of string
cout<<str.size()<<endl; // print size of string
cout<<str.substr(1,3)<<endl; // print substring from index 1 of length 3
cout<<str.find('a')<<endl; // find index of character 'a'
cout<<str + " World"<<endl; // concatenate strings
int len = str.size();
cout<<str[len-1]<<endl; // print last character

    return 0;
}