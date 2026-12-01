#include<iostream>
using namespace std;                             /* for triangle i<=n,j<=i*/
int main(){
    int n;
    cout<<"enter n: ";
    cin>>n;
    for(int i=1;i<n;i++){
        for(int j=1;j<=i;j++){
            cout<<(char)(j+64);
        }
        cout<<endl;
    }
}
