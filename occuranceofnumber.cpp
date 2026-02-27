#include<iostream>
using namespace std;
binarysearchaa(int arr[],int n,int first,int last){
   int start=0, end=n-1, mid ,first=-1,last=-1,target;
while(start<=end){
    mid=start+(end-start)/2;
    if(arr[mid]==target){
        first =arr[mid];
        break;
         }
         else if(arr[mid]<target){
            start=mid+1;
         }
         else{
         end=mid-1;
         }
}
int start=n-1,end=0;
         while(start>=end){
 //   mid=start+(end-start)/2;
  //  if(arr[mid]==target){
    for(int i=n-1;i>=0;i--)
        arr[i]==target;
        last=arr[i];
        break;
        }

        return last-first;


}

int main(){
    // int arr[7]={2,4,4,4,4,5,6}
    int arr[1000];
    int n;
    cout<<"enter the size of array..";
    cin>>n;
    cout<<"enter the element of array..";
    for(int i=0;i<=n;i++)
    cout<<arr[i];
    int target;
    cout<<"enter the target..";
    cin>>target;
   cout<<binarysearch(arr,n,first ,last);
    return 0;

}