#include<iostream>
using namespace std;
int main(){
    //leap year 4 se divide o na cahiye
    // 100 se divide nahi ho na chahiye
    int num;
    cout<<"enter the year..";
    cin>>num;

    if(num % 400==0)
    cout<<"LEAP YEAR";
    else if (num%4==0 && num % 100 !=0)
    cout<<"LEAP YEAR";
    else
    cout<<"NOT LEAP YRAE";

}