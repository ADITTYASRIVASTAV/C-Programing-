#include<iostream>
using namespace std;
int main(){
    int arr[]={9,5,8,12,2,3,7,4};
 
for(int i=8; i>=0; i-- ){
  int suffix[8];
   suffix[7]=arr[7];

   for(int i=6; i>=0; i--){
    suffix[i]=max(suffix[i+1],arr[i]);
   }
   int ans=INT_MIN;
   for(int i=0; i<8; i++){
    ans=max(ans,suffix[i+1]-arr[i]);

   }
   cout<<ans;
}


//  // brut force method;
//     int ans=INT_MIN;
    
//     for(int i=0; i<7; i++){
//         for(int j=i+1; j<8; j++){
//       ans=max(ans,arr[j],arr[i]);
//         }
//     }
//     cout<<ans;
}