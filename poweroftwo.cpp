#include<iostream>
using namespace std;
int main(){
    int num;
    cout<<"enter the number..";
    cin>>num;
         // 1 - 1
        // 2-10
        // 4- 100
        // 8- 1000
        // 16-10000
        // 32 - 100000

        // if(num == 2 || num ==4 ||num ==8 || num==16 || num==32 || num==64 ||num==128)
        // cout<<"the number is power of 2..";
        // else
        // cout<<"the number is not power of 2..";
        if(num<1)
        cout<<"0";

        while(num!=1){
            if(num%2==1)
            cout<<"0";
            
             num =num/2;
             

        }
        cout<<"1";

        
    
}