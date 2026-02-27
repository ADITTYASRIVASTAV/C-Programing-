#include<iostream>
using namespace std;
int main(){
    // int n =15;
    int ans=0;
    for(int i =1; i<=500; i++){
        if(i%3==0 || i%5==0)
       ans= ans + i;
      
    }
      cout<<ans;
   
}