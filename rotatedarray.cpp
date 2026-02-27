#include<iostream>
using namespace std ;
int main(){
   // int arr[6]={ 1,2,4,6,8,10,11};
   // when we rotated
   // arr[6]={11,1,2,4,6,8,10}
   // again rotated
   //arr[6]={10,11,1,2,4,6,8};
   int arr[6]={4,6,8,10,1,2}
   // if array is LEFT SIDE SORTED  >>>  LEAST ELEMENT GET THROUGH (RIGHT SIDE)
   // if array is RIGHT SIDE SORTED >>>  LEAST ELEMENT GET THROUGH (LEFT SIDE)

   // if arr[0]<arr[mid] then >> array is sorted in LEFT SIDE
   // IF arr[o]>arr[mid] then >> array is sorted in right side 

    int start =0 , end =5, mid , ans=arr[0] ;
    
    // if arrayy is allready sorted then minimum element is arr[0]

    while (start<=end){
    mid =start+(end-start)/2;
    if(arr[0]<=arr[mid]){
      // array is sorted in left side  
      // move in right side
      start =mid +1;
    }
    else  (arr[0]>arr[mid])[
      // array is sorted in right side
      // move in left side
      ans = arr[mid];
      end =mid-1
    ]
    }
}