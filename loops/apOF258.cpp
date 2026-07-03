#include <iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    //for(int i=2;i<=3*n-1;i+=3){
       // cout<<i<<" ";
    //}
    int a=2;
    for(int i=1;i<=n;i++){
        cout<<a<<" ";
        a+=3;
    }
    return 0;
}