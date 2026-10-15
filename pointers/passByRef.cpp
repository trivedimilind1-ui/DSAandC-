#include<iostream>
using namespace std;
void change(int* p){
    *p=20;
}
int main()
{
    int x=10;
    change(&x);
    cout<<x<<endl;
}


/* dry run
first we created a function called change with receving value as a pointer then 
we used derefrence operator to change the value of x;
now wht we are doing in main function is tht we are keeping x=10; and when inserting the value inside
the change funtion we are putting the address of x so since every variable has unique address so 
now it can change the value easily*/