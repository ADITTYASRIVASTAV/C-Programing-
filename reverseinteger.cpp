#include<iostream>
#include<math.h>
using namespace std;
int main(){
    int rem , i = 0, ans =0 ;
    int num;
    cout<<"enter the number...";
    cin>>num;
     while(num>0){

        // remainder

        rem = num % 10;

        // quotation

        num = num / 10;
           
           //answer
        ans = ans* 10 + rem;
        i++;
        cout<<endl;
       
        
    }
    cout<<"the reverse of integer is.."<<ans;
}