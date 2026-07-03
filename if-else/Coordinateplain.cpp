#include<iostream>
using namespace std;
int main(){
    int x,y;
    cout<<"Enter the Coordinates of the point (x,y): ";
    cin>>x>>y;
    if(x>0 && y>0) cout<<"the point lies in the first quadrant";
    else if(x<0 && y>0) cout<<"the point lies in the second quadrant";
    else if(x<0 && y<0) cout<<"the point lies in the third quadrant";
    else if(x>0 && y<0) cout<<"the point lies in the fourth quadrant";
    else if(x==0 && y!=0) cout<<"the point lies on the y-axis";
    else if(y==0 && x!=0) cout<<"the point lies on the x-axis";
    return 0;
}