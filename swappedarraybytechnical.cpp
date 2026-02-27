#include<iostream>
using namespace std;
int main(){
    int arr[1000];
    int n;
    cout<<"enter the size of array..";
    cin>>n;
    cout<<"enter the element ofd array..";
    for(int i =0; i<n; i++){
        cin>>arr[i];
    }
      // swapped array
       int temp;
       int start=arr[0];
       int end=arr[n-1];
       while(start<=end){
        
       if(arr[0]<arr[n-1]){
         temp=end;
         start=temp;
         end=start;
       }
       start++;
       end--;
       

       
       }
       cout<<start<<end;
       }