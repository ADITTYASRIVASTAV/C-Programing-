#include<iostream>
using namespace std;
int main(){
    int x;
    cout<<"enter the row..x";
    cin>>x;
    for(int r=x; r>=1; r--){
        for(int c=r; c>=1;c--){
            cout<<"*"<<" ";

        }
             cout<<endl;
        
    }
}