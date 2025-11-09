#include <iostream>
#include <cmath>
using namespace std;

int main(){

    int a,b;
    cout<<"No.1: ";
    cin>>a;
    cout<<"No.2: ";
    cin>>b;

    char ch;
    cout<<"enter the operation(+,-,*,/,%)";
    cin>>ch;

    if(ch=='+'){
        cout<<"sum is: "<<a+b<<endl;

    }
    else if(ch=='-'){
        cout<<"Diffrence is: "<<a-b<<endl;

    }
    else if(ch=='*'){
        cout<<"Multiplication is: "<<a*b<<endl;
    }
    else if(ch=='/'){
        cout<<"Division is: "<<a/b<<endl;
    }
    else if(ch=='%'){
        cout<<"Remainder is: "<<fmod(a,b)<<endl;
    }
    else{
        cout<<"Invalid Input given by the user"<<endl;
    }

    return 0;
}

