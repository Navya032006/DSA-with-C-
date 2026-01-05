#include<iostream>
using namespace std;
int main(){
    //integer data type
    int a = 10;
    cout << "Integer a: " << a << endl;
    //floating point data type
    float b = 5.5;
    cout << "Float b: " << b << endl;
    //double data type
    double c = 9.99;
    cout << "Double c: " << c << endl;
    //character data type
    char d = 'A';
    cout << "Character d: " << d << endl;
    //boolean data type
    bool e = true;
    cout << "Boolean e: " << e << endl;
    //string data type
    string f = "Hello World";
    cout << "String f: " << f << endl;
    //long data type
    long g = 1234567890;
    cout << "Long g: " << g << endl;
    //short data type
    short h = 100;
    cout << "Short h: " << h << endl;
    //unsigned integer data type
    unsigned int i = 100;
    cout << "Unsigned integer i: " << i << endl;
    //long long data type
    long long j = 12345678901234;
    cout << "Long long j: " << j << endl;
    //taking input for different data types
    string s1, s2;
    cin >> s1 >> s2;
    cout << s1 << " " << s2 << endl;
    string str;
    getline(cin, str);
    cout << str << endl;
// getline takes the input including spaces until a newline is encountered
// while cin stops taking input at the first space
// program that takes age and prints adult or minor
int age;
cin >> age;
if(age>=18){
    cout << "Adult" << endl;
} else if(age < 18){
    cout << "Minor" << endl;
}
else{
    cout << "Invalid age" << endl;
}
return 0;
}