#include<iostream>
using namespace std;
int main(){
    int x,y;
    cout<<"enter the row x.. ";
    cin>>x;
    cout<<"enter the coloum y .. ";
  cin>>y;
       
      int count=1;
    for( int r = 1; r<=x; r++)
    {

    for(int c=1;c<=y; c++)

    {
        cout<<count*count<<" ";
        
       count=count+1;
 
    }
    cout<<endl;
    
  }



}