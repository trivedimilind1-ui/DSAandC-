#include<iostream>
using namespace std;
int main(){
    float length,height;
    cout<<"Enter the length of the rectangle: ";
    cin>>length;
    cout<<"Enter the height of the rectangle: ";
    cin>>height;
    cout<<"Area of the rectangle is: "<<length*height<<endl;
    cout<<"Perimeter of the rectangle is: "<<2*(length+height)<<endl;
    float area, perimeter;
    area=length*height;
    perimeter=2*(length+height);
    if(area>perimeter){
        cout<<"Area is greater than perimeter"<<endl;
    }
    else if(area<perimeter){
        cout<<"Perimeter is greater than area"<<endl;
    }
    else{
        cout<<"Area and perimeter are equal"<<endl;
    }
    return 0;
}