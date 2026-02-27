#include<iostream>
#include <wingdi.h>
using namespace std;
 binarysearch(int arr[], int n, int target,int first,int last  ){
    // first occurance

    
  while(start<=end)
   mid = start-(end-start)/2;
   if(arr[mid]==target){
    first =mid;
    end = mid-1;
}
   else if(arr[mid]<target)
   start = mid+1;
   else
   end = mid-1;

   // last occurance

     while(start<=end)
   mid = start-(end-start)/2;
   if(arr[mid]==target){
    first =mid;
    end = mid-1;
}
   else if(arr[mid]<target)
   start = mid+1;
   else
   end = mid-1;




}
int main(){
    //arr[6]= {5,7,7,8,8,10};
    //1st - 8 find then last 8- find
    // sorted array applay  binary search
    int start =0, end = n-1, mid, first =1, last =-1,target;
    int arr[1000];
    int n;
    cout<<"enter the siize array..";
    cin>>n;
    cout<<"enter the element of array..";
    for(int i = 0; i<n; i++)
    cout<<arr[i];
    cout<<binarysearch(arr,n,target);
    return 0;
    


}