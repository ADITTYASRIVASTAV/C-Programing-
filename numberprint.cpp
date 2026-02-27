#include<iostream>
using namespace std;
int main(){
    int r, c;
    cout<<"enter the row:r";
    cin>>r;
      cout<<"enter the row:c";
    cin>>c;
    for( int R = 1; R<=r; R++){
        for(int C = 1; C<=c; C++){
            cout<<R<<" ";
        }
        cout<<endl;
          
    }
}