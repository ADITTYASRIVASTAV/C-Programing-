#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int main(){
  //  int arr[]={3,4,-5,8,-12,7,6,-2};
   // for(int i=0; i<8; i++)
   // cout<<arr[i]<<endl;
   //cout<<arr[i]<<arr[i+1]<<endl;
     int arr[]={4,-6,2,8};
     for(int i=0; i<4; i++){
     int prifix=0;
     int maxi=-0;
     for(int i=0; i<4; i++){
        prifix+=arr[i];
        maxi=max(maxi,prifix);
     }
     }
}