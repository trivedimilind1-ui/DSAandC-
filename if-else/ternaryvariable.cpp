#include<iostream>
#include<cmath>
using namespace std;
int main(){
    int x=4;
    int y=(x++>12)?x-4:x*4;
    cout<<y;
}