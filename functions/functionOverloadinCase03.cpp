#include<iostream>
using namespace std;
void fun(int x,char ch){
    cout<<"int , char"<<endl;
}
void fun(char ch,int x){
    cout<<" sleep tight my love";
}
int main(){
    fun('a',4);
}