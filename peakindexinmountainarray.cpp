#include<iostream>
using namespace std;
int main(){
    // given array first increases 
    // then increases..
    int arr[7]={2,4,6,8,10,8,5};
    //linear search apply time complexcity O(n);
   // binary search apply when array is sorted..
  // also binary search apply for increas and decrease..
   int start =0, end=6, peakelement=-1, mid;
   mid = start+(end-start)/2;
   if(arr[mid]>arr[mid-1]&& arr[mid]>arr[mid+1]){
    peakelement=mid;
    cout<<"peakelement..";
   }
   else if 
   arr[mid]>arr[mid-1];
   start =mid+1;

   else
   end=mid-1;

    // time complexcityO(logn)
    // space complexcity O(1);

}