#include<iostream>
using namespace std;

void print1(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cout<< "*" << " ";
        }
        cout<< endl;
    }
}

void print2(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<< "*" << " ";
        }
        cout<< endl;
    }
}

void print3(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<< j << " ";
        
        }
        cout<< endl;
    }
}

void print4(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<< i << " ";
        
        }
        cout<< endl;
    }
}

void print5(int n){
    for(int i=1; i<=n; i++){
        for(int j=1;j<=n-i+1;j++){
            cout<< "*"<< " ";
        }
        cout<< endl;
    }
}

void print6(int n){
    for(int i=1;i<=n;i++){
        for(int j=1; j<=n-i+1;j++){
            cout<<j<<" ";
        }
        cout<<endl;
    }
}

void print7(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<n-i-1;j++){
            cout<<" "<<" ";
        }
        for(int j=0;j<2*i+1;j++){
            cout<<"*"<<" ";
        }
        for(int j=0;j<n-i-1;j++){
            cout<<" "<<" ";
        }
        cout<<endl;
    }
}

void print8(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<i;j++){
            cout<<" "<<" ";
        }
        for(int j=0;j<2*n-(2*i+1);j++){
            cout<<"*"<<" ";
        }
        for(int j=0;j<i;j++){
            cout<<" "<<" ";
        }
       
        cout<<endl;
    }
}

void print9(int n){
    for(int i=1;i<=2*n-1;i++){
        int stars=i;
        if(i>n){
            stars=2*n-i; }
            for(int j=1; j<=stars;j++){
                cout<<"*"<<" ";
            }
        
        cout<<endl;

    }
}

void print10(int n){
    int start =1;
    for(int i=0;i<n;i++){
        if(i%2==0){
        start =1;}
        else{
            start =0;
        }
        for(int j=0;j<=i;j++){
            cout<< start<<" ";
            start = 1 - start;
        }
        cout<<endl;
    }
}

void print11(int n){
    int space = 2*(n-1);
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<j<<" ";
        }
        for(int j=1;j<=space;j++){
            cout<<"  ";
        }
        for(int j=i;j>=1;j--){
            cout<<j<<" ";
        }
cout<<endl;
space = space - 2;
    
}
    }

void print12(int n){
    int num=1;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<num <<" ";
            num++;
        }
        cout<<endl;
    }
}

void print13(int n){
    char ch='A';
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<< ch << " ";
            ch++;
        }
        cout<< endl;
    }
}

void print14(int n){
    for(int i=0;i<=n;i++){
        for(char ch='A';ch<'A'+i;ch++){
            cout<< ch << " ";
        }
        cout<< endl;
    }
}

void print15(int n){
    for(int i=0;i<n;i++){
        for(char ch='A';ch<='A'+(n-i-1);ch++){
            cout<< ch << " ";
        }
        cout<< endl;
    }
}

void print16(int n){
    for(char c='A';c<'A'+n;c++){
        for(char ch='A';ch<=c;ch++){
            cout<<c<<" ";
        }
        cout<<endl;
    }
}

void print17(int n){
        for(int i=0;i<n;i++){
        for(int j=0;j<n-i-1;j++){
            cout<<" "<<" ";
        }
        for(char j='A';j<'A'+(2*i+1);j++){
            cout<<j<<" ";
        }
        for(int j=0;j<n-i-1;j++){
            cout<<" "<<" ";
        }
        cout<<endl;
    }
}
int main(){
    
int n; 
cout<<"Enter the value of n:"<<endl;
cin>>n;
print1(n);
cout<<endl;
print2(n);
cout<<endl;
print3(n);
cout<<endl;
print4(n);
cout<<endl;
print5(n);
cout<<endl;
print6(n);
cout<<endl;
print7(n);
cout<<endl;
print8(n);
cout<<endl;
print9(n);
cout<<endl;
print10(n);
cout<<endl;
print11(n);
cout<<endl;
print12(n);
cout<<endl;
print13(n);
cout<<endl;
print14(n);
cout<<endl;
print15(n);
cout<<endl;
print16(n);
cout<<endl;
print17(n);
cout<<endl;
    return 0;
}