#include<iostream>
using namespace std;
int main(){
    int row;
    int col;
    int n;
    cout<<"enter the n..";
    cin>>n;
    for(row = 1; row<=n ; row++ ){


    // star printing 

    for(col=1; col<=row; col++)
    cout<<"* ";

    // space 


    for(col=1; col<=2*n-2*row; col++)
    cout<<"  ";

    // star

    for(col=1; col<=row; col++)
    cout<<"* ";
    cout<<endl;

    }
    
    for(row = n-1; row>=1 ; row-- ){


    // star printing 


    for(col=1; col<=row; col++)
    cout<<"* ";


    // space 


    for(col=1; col<=2*n-2*row; col++)
    cout<<"  ";


    // star
    
    for(col=1; col<=row; col++)
    cout<<"* ";
    cout<<endl;

    }

}