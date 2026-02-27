#include<iostream>
using namespace std;
int main(){
     int x, y;
      char count = 'a';
     cout<<"enter the row..x";
     cin>>x;
     cout<<"enter the coloum..y";
     cin>>y;
    for(int r=1; r<=x;r++){
        for( int c=1; c<=y;c++){
             cout<<count<<" ";
             count++;
            
            
            }
        cout<<endl;
    }
}