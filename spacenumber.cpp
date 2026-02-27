#include<iostream>
using namespace std;
int main(){
    int x;
    cout<<"enter the row..";
    cin>>x;
    //row
    for(int r =1; r<=5; r++){

        //space

        for(int s =1; s<=5-r; s++)
            cout<<"  ";
        

        //coloumn

        for(int c=1; c<=r; c++){
            cout<<r<<" ";
        }
        cout<<endl;
    }
}