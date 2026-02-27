#include<iostream>
using namespace std;
int main(){
  //   int n = 121;
  //   //cout<<"enter the number...";
  //   //cin>>n;
   
  //  // if(n<0)
  //   //cout<<"not pallindrom";
  //    int rem , ans =0;
  //   while(n){
  //       rem=n%10;
  //       n =n/10;
  //     //  if (ans>INT_MAX)
  //       ans =ans*10 +rem;
  //   }
        
  //   if(ans==n)
  //   cout<<"pallindrome";
  //   else
  //   cout<<"not pallindrome";


  //  string s1;
  //  cout<<"entert the string..";
  //  cin>>s1;
   
  //  int start=0;
  //  int end=s1.size()-1;
  //  while(start<end){
  //   if(s1[start]!=s1[end]){
  //   cout<<"not pallindrome";
   
  //   }
   
  //   start++, end--;
  //  }
    
  //   cout<<"pallindrome";



     string s1;
   cout<<"entert the string..";
   cin>>s1;
   
   int start=0;
   int end=s1.size()-1;
   int a=0;
   while(start<end){
    if(s1[start]!=s1[end])
      a=1;
    start++, end--;
   }
   
    if(a==0)
    cout<<"pallindrome..";
    else if(a==1)
    cout<<"not pallindrome";
   

   
   


}