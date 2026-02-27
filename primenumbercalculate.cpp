#include<iostream>
using namespace std;
int main (){
    int n, i;
    cout<<"enter the value:";
    cin>>n;
    if(n<2){
        cout<<"not a prime";
        return 0;
    }
    else{
        for(i=2; i<=n-1; i++){
            if(n%i==0){
            cout<<"not prime";
            return 0;
            }
        }
        cout<<"prime number";
        return 0;
    }
    

}