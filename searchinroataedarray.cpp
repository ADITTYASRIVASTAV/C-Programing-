#include<iostream>
using namespace std;
int main(){
    int arr[7]={4,5,6,7,0,1,2};
    int target=1;
    int start =0, end=6, mid, ans=-1;
    while(start<=end)
    {
        mid =start+(end-start)/2;
        if(arr[mid]==target)
        ans =target;
      // array is sorted in left side
        else if (arr[0]<=arr[mid])
        {

        if(arr[start]<=target && arr[mid]>=target)
        end =mid -1;
        else
        start= mid+1;

        }
           // if array is sorted in right side
       else{
        if(arr[mid]<=target && arr[end]>=target)
        start=mid=1;
        else
        end=mid-1;

       }
        


            
            

        
    }
}
