#include<iostream>
using namespace std;
int main (){
   // char name = 'a';
    int x; 
    cout<<"enter the row..";
    cin>>x;
    
    //row
    for(int r=x;r>=1; r--){

        //space
        for(int s=1; s<=x-r;s++){
            cout<<"  ";
        }
        //coloumn
        for(int c = 2*r-1; c>=1; c--)
        cout<<"*"<<" ";
         cout<<endl;
       
        }
        return 0;
}