#include<iostream>
using namespace std;
int main(){
    // array is sorted 
    int n;
    int arr[]={2,7,11,15,27};
     int target =22;
     //  if target is less then value then move end left side;
     // if target is greater then value then move start right side;
     int start=0 , end=4;
     while (start<end){
       if(arr[start]+arr[end]==target){
        cout<<1;
        break;
       }
        else
        if(arr[start]+arr[end]<target){
           end --;

        }
        else
        start++;

       
     }
     cout<<0;

}