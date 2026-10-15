#include<iostream>
using namespace std;
void fun(int x){
    cout<<"hi\n";
}
void fun(double x){
    cout<<"yo\n";
}
void fun(char x){
    cout<<"take care pineapple\n";
} //here giving diff parameters datatype helps compiler to differentiate and not giving error

int main(){
    fun('a');
}