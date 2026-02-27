#include<iostream>
#include<math.h>
using namespace std;
int main(){
   int ans =0;
    int rem;
   int num;
   cout<<"enter the number n..";
   cin>>num;

   while(num>0){

   //remainder

 rem = num%2; 
  
   // quotion

    num= num/2 ;

    //ans 

    ans = rem+ans*10;

    //miltiply
   
   }
   
    cout<<ans;
}

   