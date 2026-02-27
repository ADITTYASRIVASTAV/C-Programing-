#include<iostream>
using namespace std;
int main(){
    //array should not be sorted >>> it is not mendetary
    // so sorted in increasing order
    //(min)max >>> minimum take
   // int arr[5]= {1,2,4,8,9};  //stall;
   // int k=3 three cow 
   int arr[1000];
    int n;
    cout<<"enter the size of array..";
    cin>>n;
    cout<<"enter the element of array..";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    for(int i=1; i<n; i++){
    for(int j=i; j>0; j--){
    if(arr[j]<arr[j-1])
    swaped(arr[j], arr[j-1]);
    else
    break
    }
    }
    for(int i=0; i<n; i++){
        cout<<arr[i];
    }


    // FOR SORTING USE VECTOR
    // sort(stalls.begin(), stalls.end());




    int start =1 , end=0, mid , ans;
    for(int i=0; i<n; i++){
       // start=min(start,arr[i]);
        start =1
        //end=max(end,arr[i]);
       //  end =end-start;
       end =arr[n-1]-arr[0];
        //end=end+arr[i];
    }
    while(start<=end){
        mid=start+(end-start)/2;   // =5 
        // 5+arr[i]
        int stall=0, count=1; // pos=stall[0]
        for(int i=0; i<n;i++){
        stall=stall+arr[i];
        if(stall<=arr[i])  // if(pos+mid<=stall[i])
        stall=arr[i]     // pos=stall[i]
        count++;
        
        }
        if(count<k){
          
            end=mid-1;
        }
        else{
        ans=mid;
        start=mid+1;
        }
    }

}