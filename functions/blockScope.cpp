#include<iostream>
using namespace std;
int main(){
    for(int i=1;i<5;i++){
        cout<<i<<" ";
    }
    /*this shows error as scope of variable i is limited inside the curly
     braces of for loop which is a block cout<<i;*/
}