#include<iostream>
using namespace std;
void count(int n,int* p){
    int count=0;
    while(n!=0){
        count++;
        n/=10;
    }
    *p=count;
}
int main(){
    int n;
    int c=0;
    cin>>n;
    count(n,&c);
    cout<<c;
}