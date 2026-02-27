#include<iostream>
using namespace std;
int main(){
    int x;
    cout<<" enter the row..x";
    cin>>x;
    for(int r =1; r<=x; r++){
        for(int c= 1; c<=r; c++){
            cout<<" * ";

        }
        cout<<endl;
    }
    return 0;
}