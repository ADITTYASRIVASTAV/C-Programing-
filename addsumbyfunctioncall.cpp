#include<iostream>
using namespace std;
int sum(int a,int b){  //function declare
    int ans =a+b;   //function define
    return ans;
}
int multi(int a,int b ,int c){
    int ans =a*b*c;
    return ans;
}
int sub(int a,int b){
    int sub=b-a;
    return sub;
}
int main(){
   // int m,n,x,y;
    int r,s,t;
    cout<<"enter the three number..";
    cin>>r>>s>>t;
   // cout<<"enter two number m,n..";
   // cin>>m>>n;
   // cout<<"enter  two number x,y..";
    //cin>>x>>y;
    cout<<"multiply is."<<multi(r,s,t);// function call
    cout<<endl;
    cout<<"sum is."<<sum(r,s);  // fuction call
    cout<<endl;
    cout<<"sum is."<<sum(r,s); // function call
    cout<<endl;
    cout<<"subtraction is."<<sub(s,r);
 

}
