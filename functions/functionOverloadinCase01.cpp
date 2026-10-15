#include<iostream>
using namespace std;
//function overloading means using same name for multiple functions
void fun(){
    cout<<"hi\n";
}
void fun(int x){
    cout<<"yo\n";
}
/*void fun(int y=1,int x){
    cout<<"good morning pineapple\n";
}giving default value will give error as confllict will rise which funtion to choose */ 

int main(){
    fun();
    fun(2);
    fun(3);
}