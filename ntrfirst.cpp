#include<iostream>
using namespace std;
int main(){
    int x; cout<<"enter the row..x";
    cin>>x;
    for(int r=x; r>=1; r--){
        for(int c=1; c<=r;c++){
            cout<<c<<" ";

        }
        cout<<endl;
   
    }
    return 0;
}