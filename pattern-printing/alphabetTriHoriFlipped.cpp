#include<iostream>
using namespace std;
int main(){                                   /*for flipped hori tri i<=n;j<=n+1-i*/
    int n;                                    //why j<=n+1-i as j+i is always == n+1 therefore its easier to print tht amnt of j mathematically saying i+j=n+1 so j=n+1-i.
    cout<<"enter n: ";
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n+1-i;j++){
            cout<<(char)(j+96);
        }
        cout<<endl;
    }
}