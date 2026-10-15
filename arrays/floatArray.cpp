#include<iostream>
#include<iterator>
using namespace std;
int main(){
    float marks[5]={90.0,20.8,02.7,11.8,22.6};
    cout<<marks[2]<<endl;
    cout<<size(marks)<<endl;
    marks[2]=05.32;
    cout<<marks[2]<<endl;
    cin>>marks[2];
    cout<<marks[2]<<endl;
    return 0;
}