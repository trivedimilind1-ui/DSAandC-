#include<iostream>
using namespace std;
int main(){
    char x;
    cout<<" enter the aplhabet: "<<endl;
    cin>>x; 
    int a=x;
    if(a>64 && a<91){
        cout<<"It is capital alphabet "<<x;
    }else{
        cout<<x<<" Is not a capital alphabet";
    }
    return 0;

}