#include<iostream>
using namespace std;
int main(){
    int x=7,y=7;
    cout<<&x<<endl;
    cout<<&y<<endl;
    int* p1=&x;
    int* p2=&x;
    cout<<p1<<"  "<<&p1<<endl;
    cout<<p2<<"  "<<&p2<<endl;
    cout<<*p1<<endl;
}
/*
Defrence operator(*)
now what this operator does is tht if we use this with p1 which is a pointer one ok
so it goes to the address which is being stored in the p1 pointer 
and gives us the value which is stored at tht address here in p1 address of x is stored and
in x we have stored int 7 so when printing *p1 it gives output as 7 


*/
