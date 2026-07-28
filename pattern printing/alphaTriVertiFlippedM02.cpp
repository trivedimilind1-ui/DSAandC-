#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter n: ";
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
           if(i+j>=n+1) cout<<(char)(i+64)<<" ";
           else cout<<"  ";
        }
        cout<<endl;
    }
}