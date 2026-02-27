#include<iostream>
using namespace std;
int main(){
    int n,p;
    cout<<"enter the number n:";
    cin>>n;
    cout<<"enter the power p:";
    cin>>p;
    int num=n;
    for(int i=1; i<p; i++){
        num = num*n;
        
        
       
        
        
    }
    cout<<num;
       
    return 0;
}