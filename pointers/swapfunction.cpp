#include<iostream>
using namespace std;
void change(int* a,int* b){
    int temp=*a;
    *a=*b;
    *b=temp;
}
int main()
{
    int a=10,b=7;  
    cout<<a<<" "<<b<<endl;
    change(&a,&b);
    cout<<a<<" "<<b<<endl;
}
/* dry run 
now we are swapping numbers making our own function and using pointers and derefenrence op
so we have created a function swap with parameters as int* a and int* b
now in our main function values of a and b are 10 and 7 resp
first when we are printing a and b their og values are printed then when we call the change funct
we give &aand &b we dont give the variable only we give it the address of the variable so it can change the values at any level 
increasing the scope of variable 
now in change function we are using derefrence op to change the values of a and b helping us to reach their address and 
change the value stored their 
*/