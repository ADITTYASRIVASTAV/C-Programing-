#include<iostream>
using namespace std;
int main(){
     int n, i;
     cout<<"enter the number:";
    cin>>n;
    // for( i = n; i>=1; i--){
    //     cout<<i<<endl;
    //     }


for(i=1; i<2*n-1; i=i+3){
    cout<<i<<endl;
}
        return 0;
}