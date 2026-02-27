#include<iostream>
using namespace std;
int main(){
    int target =7;
    int arr[]={1,5,1,0,6,0};

    // SORT THE ARRAY;
    for(int i=0; i<6; i++){
        for(int j=i; j>0; j--){
            if(arr[j]<arr[j-1])
            swap(arr[j], arr[j-1]);
            else
            break;
        }
    }

       for(int i=0; i<6; i++){
        for(int j=i+1; j<6; j++){

        
       int ans=target-arr[i];
        int start=j+1,end=5 ;
        while(start<end){
            if(arr[start]+arr[end]+arr[i]+arr[j]==target)
            cout<<1;
            else if(arr[start]+arr[end]>target)
            end--;
            else
            start++;

        }
       }
       }

    // brut force method;
    // for(int i=0; i<3; i++){
    // for(int j=i+1; j<4; j++){
        // for(int k=j+1; k<5; k++ ){
            // for(int x=k+1; k<n; k++){
              //  if(arr[i]+arr[j]+arr[k]+arr[x]==target)
              cout<<1;

           // }
      //  }
  //  }
   // }
   // O(N^4)  >>> TIME COMPLEXCITY
}