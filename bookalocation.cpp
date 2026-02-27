#include<iostream>
using namespace std;
int main(){
    int M;
    int arr[1000];
    int n;
    cout<<"enter the size of array..";
    cin>>n;
    cout<<"enter the element of array..";
    for(int j=0; j<n; j++){
   int start =0, end=0, mid, ans;
   start=max(start,arr[j]);
   end =end+arr[j];
    }
      mid =start+(end-start)/2;
   while(start<=end){
    mid=start+(end-start)/2;

    int page=0, count=1;
    for(int i=0; i<n; i++){
        page+=arr[i];
     // number of pages is greater then mid >>> then page transfer to other student
        if(page>mid){
            count++;
            page=arr[i];
        }
    }
    // M = number of student;
    int ans;
    if(count< =M){
        ans=mid;
        end=mid-1;
    }
    else
    start+=mid;
   }
   cout<<ans;

    


}