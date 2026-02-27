#include<iostream>
using namepsace std;
int main(){
    //. 1 length ==  1 unit;
    //arr[5]={5,10,30,20,15}
    int M; // number of painter 
    int arr[1000];
    int n;
    cout<<"enter the size of array..";
    cin>>n;
    cout<<"enter the element of array..";
    for(int i=0; i<n; i++)
        cin>>arr[i];
    int start=0,end=0, mid;
    for(int j=0; j<=n; j++){
    start=max(start,arr[j]);
    end =end+arr[i];
    }
    while(start<=end){
        mid=start+(end-start)/2;
        int wall=0, count=1;
        for(int k=0; k<n; k++){
            wall=wall+arr[k];
            if(wall>mid){
                count++;
                wall=arr[k];
            }
        }
        if(count<=M){
          end=mid-1;
          
        }
        else
        start =mid +1;


    }
 
}