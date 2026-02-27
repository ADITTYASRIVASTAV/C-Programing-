#include<iostream>
using namespace std;
int main(){
    int h; // hours
   // int arr[4]={3,6,11,7} >>> arr === piles
    int arr[1000];
    int n;
    cout<<"enter the size of array..";
    cin>>n;
    cout<<"enter the element of array..";
    for(int i=0; i<n;i++)
    cin>>arr[i];

     int start =0, end=0, mid , ans;


    // sort the array..
    for(int i=1; i<n; i++){
        for(int j=i; j>0; j--){
            if(arr[j]<arr[j-1])
          swap(arr[j], arr[j-1]);

        }
    }
   // for(int i=0; i<n; i++){
     //   cout<<arr[i];
  //  }
           long long sum =0;
         for(int i=0; i<n; i++){
          //  start=start+arr[i];
          sum =sum+arr[i];
            end=max(end,arr[i]);
         }

         start=sum/h;  // because sum/h >> 1 hours per banana
           
           while(start<=end)
           {
            mid=start+(end-start)/2;   // amount of bananas consume in 1 hours
              int total_time=0;
              for(int i=0; i<n; i++){
                total_time=total_time+arr[i]/mid;
              
              if(arr[i]%mid)  // if this statement is true then next statement run >>> if false then not run
              total_time++;
              }
           
           if(total_time>h) { // 5>8  >> 7>4  rate of eating bananas is slow
           start=mid+1;   
           }
           else{
            ans=mid;
            end=mid-1;

           }
           }
           cout<<ans;
    
    
    
    


}