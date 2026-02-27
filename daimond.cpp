#include<iostream>
using namespace std;
int main(){
    
int row;
int col;
int n;
cout<<"enter the number...";
cin>>n;

    // row;
for(row = 1; row<=n; row++){

    //space

    for(col=1; col<=n-row; col++)
    cout<<" ";
    
      //star 

    for(col = 1; col<=row; col++)
    cout<<"*"<<" ";
    
    
     //space

    for(col=1; col<=row; col++)
    cout<<" ";
    cout<<endl;

    
    
}   


    // row;
for(row = n; row>=1; row--){

    //space

    for(col=1; col<=n-row; col++)
    cout<<" ";
    
      //star 

    for(col=1; col<=row; col++)
    cout<<"*"<<" ";

      //space

    for(col=1; col<=row; col++)
    cout<<" ";
    cout<<endl;
    

}

}