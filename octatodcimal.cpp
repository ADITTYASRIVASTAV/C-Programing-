#include<iostream>
using namespace std;
int main(){
    int num ;
    cout<<"enterr the number..";
    cin>>num;
    int ans=0,mul =1,rem;
    while(num>0){
        //remainder
        rem= num%10;
        //divide
        num = num/10;
        //ans
        ans = rem*mul +ans;
        //multiply
        mul = mul*2;
    }
    cout<<ans;
}