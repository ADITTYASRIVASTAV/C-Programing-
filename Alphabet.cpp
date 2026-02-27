#include<iostream>
using namespace std;
int main()
{
    
// int  num = 97;
// char c = num;
// cout<<c;


//  char ch ='b';
//  int num=ch;
//  cout<<num;


cout<<"Alphabet print"<<"\n";
 int num;
 cout<<"Enter the ASCII value of Capital Alphabet ";
 cin>>num;

  if(num==97)
  {
     for(char ch = num; ch<=123; ch++){
     cout<<ch<<" ";
 }
  }



  else{

   for(char ch = num; ch<=91; ch++){
    cout<<ch<<" ";
 }
  }
 
    
return 0;
}