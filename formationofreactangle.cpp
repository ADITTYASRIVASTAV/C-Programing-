#include<iostream>
using namespace std;
int main(){
    int m,n,o,p;
    cout<<"enter the four number";
    cin>>m,n,o,p;

    
    // if((m==n && o==p)||(m==o && n==p)||(m==p && n==o))
    // cout<<"1";
    // else ;
    // cout<<"0";


    if(m==n && o==p)
    cout<<"1";
    else if (m==o && n==p)
    cout<<"1";
    else if(m==p && n==o)
    cout<<"1";
    else 
    cout<<"0";
    
}