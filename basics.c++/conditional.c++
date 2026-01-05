#include<iostream>
using namespace std;
int main(){
// school grading system based on marks
// input: marks (0-100)
// output: grade (A, B, C, D, F)
// grading criteria:
// 90-100: A
// 80-89: B
// 70-79: C
// 60-69: D
// below 60: F
// ask user to enter marks
int marks;
cin >> marks;
if(marks>=90 && marks<=100){
    cout << "A" << endl;
} else if(marks>=80 && marks<=89){
    cout << "B" << endl;
} else if(marks>=70 && marks<=79){
    cout << "C" << endl;
} else if(marks>=60 && marks<=69){
    cout << "D" << endl;
} else if(marks>=0 && marks<=59){
    cout << "F" << endl;
} else{
    cout << "Invalid marks" << endl;
}   
//nested if else
// check if marks is valid (0-100)
if(marks>=0 && marks<=100){
    // check if marks is greater than or equal to 60
    if(marks>=60){
        //
        cout << "Pass" << endl;
    } else{
        cout << "Fail" << endl;
    }
} else{
    cout << "Invalid marks" << endl;
}

int day;
cout<<"Enter day number (1-7): ";
cin>>day;
switch(day){
    case 1:
        cout << "Monday" << endl;
        break;
    case 2:
        cout << "Tuesday" << endl;
        break;
    case 3:
        cout << "Wednesday" << endl;
        break;
    case 4:
        cout << "Thursday" << endl;
        break;
    case 5:
        cout << "Friday" << endl;
        break;
    case 6:
        cout << "Saturday" << endl;
        break;
    case 7:
        cout << "Sunday" << endl;
        break;
    default:
        cout << "Invalid day" << endl;
        break;
}
    return 0;
}