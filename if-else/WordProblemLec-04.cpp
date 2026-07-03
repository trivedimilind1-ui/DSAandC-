//Ques: If cost price and selling price of an
//item is input through the keyboard, write a
// program to determine whether the seller
// has made profit or incurred loss or no profit
// no loss. Also determine how much profit he
// made or loss he incurred
#include <iostream>
using namespace std;
int main(){
    float costPrice, sellingPrice;
    cout << "Enter cost price: ";
    cin >> costPrice;
    cout << "Enter selling price: ";
    cin >> sellingPrice;
    float x = sellingPrice - costPrice;
    if(x > 0){
        cout << "profit of " << x << endl;
    }
    else if(x<0){
        cout <<"loss of"<<x<<endl;
    }
    else{
        cout << "no profit no loss" << endl;
    }
    return 0;

}