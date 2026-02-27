#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the no..";
    cin>>n;
    int ans=0;
    for(int i=1; i<=n; i++){
        if(i%3==0 && i%5==0)
        ans=ans+i;
    }
        
    
    cout<<ans; 
}