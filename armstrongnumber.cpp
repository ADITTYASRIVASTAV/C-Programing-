#include<iostream>
#include<math.h>
using namespace std;
int countdigit(int n){
    int count =0;
    while(n){
    count++;
    n=n/10;
    }
    return count;
}
bool armstrong(int num ,int digit){                // int n = num
   int n = num  , ans =0, rem;
    while(n!=0){
        rem = n%10;
        n/=10;
        ans+=round(pow(rem,digit));
        // ans+=(pow(rem,digit));
    }
    
    if(ans==num)
    //    cout<<"1" ;
    return 1;
    else
    // cout<<"0" ;
    return 0;
    
    

}


int main(){
    int num;
    cout<<"enter number";
    cin>>num;
    int digit = countdigit(num);
   cout<<armstrong(num,digit);
//    armstrong(num , digit);

}
