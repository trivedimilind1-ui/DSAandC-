#include<iostream>
using namespace std;
int main(){
    int age;
    cout<<"enter Your age:"<<endl;
    cin>>age;
    if(age>=18){
        cout<<"you are eligible for driving\n";
    }
    else{
        cout<<"you are not eligible for driving\n";
    }
}