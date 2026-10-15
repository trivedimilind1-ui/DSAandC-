#include<iostream>
using namespace std;
void fun(int age=10 ){//default value =10
    cout<<"my age is "<<age<<"\n";
}
//setting default value can help us in someways when needed to avoid errors too

int main(){
    fun(18);
}