#include<iostream>
using namespace std;
int main(){
    int t=10;
    while(t/=2){
        cout<<"hello ";
    }
}

/* dry run 
first 10/2=5
then 5/2=2
then 2/2=1
1/2=0 there fore loop runs only 3 times 
*/