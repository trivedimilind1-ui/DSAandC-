#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter n: ";
    cin>>n;
    for(int i=1;i<n;i++){
        for(int j=1;j<=i;j++){
            cout<<"* ";
        }
        cout<<endl;
    }
}


/*dry run
the first Time:
value of n=4
i=1:goes inside the loop then i=2 and j=1 now condition is j<=i so it prints * 
one time as then when it goes to check the value of j=2 but value of i=1
so therefore the condition is not fullfilled as 2<=1 therefore loop is terminated 
and then it goes back to the outer loop 
same thing repeats it i<n



*/