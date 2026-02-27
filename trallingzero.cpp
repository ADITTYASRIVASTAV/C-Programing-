#include<iostream>
using namespace std;
int main(){
    // 6! = 720 , number of zero = 1
    int num;
    cout<<"enter number n. ";
    cin>>num;
    int count=0;
    while(num>=5){
     count =count+num/5;
     num=num/5;
    }

cout<<num;
}