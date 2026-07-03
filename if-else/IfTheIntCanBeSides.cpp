#include<iostream>
using namespace std;  
int main(){
    int a,b,c;
    cout<<"enter the three sides of the triangle: ";    //a+b>c,a+c>b,b+c>a
    cin>>a>>b>>c;
    if(a+b>c && a+c>b && b+c>a){
        cout<<"The triangle can be formed"<<endl;
    }
    else{
        cout<<"The triangle cannot be formed"<<endl;
    }
    return 0;
}