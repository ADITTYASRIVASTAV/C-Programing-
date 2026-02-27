#include<iostream>
using namespace std;
int main(){
   // int arr[6] = {10,8,2,3,1,4};
   int arr[1000];
   int n;
   cout<<"enter the size of array..";
   cin>>n; //size of array
   cout<<"enter the element of array..";
   for(int i =0; i<n; i++)
   cin>>arr[i];



  
    for(int i =0; i<n-1; i++){
          int index =i;
    for(int j=i+1; j<n; j++){
        if(arr[j]<arr[index]) 
        index =j;

    }
    swap(arr[i],arr[index]);
    }
    for(int i=0 ; i<n; i++){
        cout<<arr[i]<<" ";
    }

}
//space
//auxillary space = o(1)
//total space o(n),, 1+n
//time complxcity = o(n^2
//best case ,omega(n^2)
//avrage case , 0(n^2)