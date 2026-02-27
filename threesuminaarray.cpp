#include<iostream>
using namespace std;
int main(){
   // int arr[]={1,4,45,6,10,8};
    int x =24;
    // sort the array;
    for(int i=0; i<6; i++){
    for(int j=i; j>=0; j--){
    //  if(arr[j]<arr[j-1])
     // swap(arr[j],arr[j-1]);
  // else
   break;
    }
    }
    int ans=0;
    int arr[]={1,4,6,8,10,45};
     for(int i=0; i<6;i++){
        ans=x-arr[i];
        int start=i+1,end=5; 
        while(start<end){
            if(arr[start]+arr[end]==ans)
            cout<<1;
            else if(arr[start]+arr[end]>ans)
            end--;
            else
            start++;

        }
        cout<<0;
        // time complexcity =o(n2)

     }


    // // brut force method;

    // for(int i=0; i<4; i++){
    // for(int j=i+1; j<5; j++){
    // for(int k=j+1; k<6; k++){
    // if(arr[i]+arr[j]+arr[k]==x)
    // }
    // }
    // }
    // cout<<1;
    // time complexcity =o(n3)

}