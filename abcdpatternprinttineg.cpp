#include<iostream>
using namespace std;
int main(){
    int x, y;
    cout<<" enter the row..x";
    cin>>x;
     cout<<" enter the coloum..y";
    cin>>y;
    for(int r = 1; r<=x;r++){
        for(int c =0; c<=y; c++){
            char name = 'A' + c;
            cout<<name<<" ";

        }
        cout<<endl;
    }
}