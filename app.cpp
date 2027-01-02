#include<iostream>

using namespace std;

int main(){
    int a,b;
    char op;

    cout<<"число №1: "<<endl;
    cin>>a;
    
    cout<<"число №2L: "<<endl;
    cin>>b;

    cout<<"введите действие(*/+-): "<<endl;
    cin>>op;

    switch(op){
        case '+':
        cout<<a+b<<endl;
        break;
        case '-':
        cout<<a-b<<endl;
        break;
        case '*':
        cout<<a*b<<endl;
        break;
        case '/':
        cout<<a/b<<endl;
        break;
        default:
        cout<<"такого действия нету"<<endl;}
} 
 
 
 
 
 
 
// refactor: optimize internal handler
