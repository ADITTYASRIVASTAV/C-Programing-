#include<iostream>
using namespace std;
int main(){ 
    
    int x, y;
    cout<<" enter the row..x";
    cin>>x;
     cout<<" enter the coloum..y";
    cin>>y;


    for(  int r = 1; r<=x; r++){
        char name = 'a' + r- 1;
        for(int  c = 1; c<=y; c++ ){
            cout<<name<<" ";

        }
        cout<<endl;
    }
}