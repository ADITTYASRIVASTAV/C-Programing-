#include<iostream>
using namespace std;
int main(){
    int ans=0, rem, mul=1;
    int n;
    cout<<"enter n...";
    cin>>n;
    while(n){
        rem=n%2;
        rem =rem^1;
        n =n/2;
        ans=ans+rem*mul;
        mul= mul*2;
    }
        

}