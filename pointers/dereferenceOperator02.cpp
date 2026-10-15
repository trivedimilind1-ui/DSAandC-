#include<iostream>
using namespace std;
int main(){
    int x=139;
    int* p=&x;
    cout<<x<<endl;
    *p=70;
    cout<<x<<endl;
}
/* dry rrun
so since we know wht * operator does is tht it goes to address stored in there sees the value 
and since we are assigning a new value to it here *p=70 wht it does is first it goes to address of x
then it sees the value as x=139 prints tht and then when we are assigning *p=70 so we are changing the 
value being stored at tht address and since tht address belongs to vairable x when we print it again 
the value changes from 139 to 70.
*/