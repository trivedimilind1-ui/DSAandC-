#include<iostream>
using namespace std;
int main(){
    int marks[5]={90,20,02,11,22};
    cout<<marks[2]<<endl;
    marks[2]=04;
    cout<<marks[2]<<endl;
    cin>>marks[2];
    cout<<marks[2]<<endl;
    return 0;
}