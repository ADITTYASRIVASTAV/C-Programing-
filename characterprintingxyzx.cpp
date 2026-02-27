#include<iostream>
using namespace std;
int main(){
      char name = 'a';
      int x;
      cout<<"enter the row..x";
      cin>>x;
    for(int r=1; r<=x; r++){
        
          
        for(int c= r; c>=1; c--){ 
             cout<<name<<" ";
             
             } 
             name++;
              cout<<endl;
        }
   
        return 0;
}