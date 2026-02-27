#include<iostream>
using namespace std;
int main(){
    //arr[6]= {2,3,4,5,6,8}
    int arr[1000];
    int n;
    cout<<"enter tHE SIZE OF number..";
    cin>>n;
    cout<<"enter the element of array..";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }


    
    for(int i=1; i<n; i++){
    for(int j=i; j>0; j--){
        if(arr[j]<arr[j-1])
        swap(arr[j],arr[j-1]);
        else 
        break;

    }
    }
    for(int i=0; i<n; i++)
    cout<<arr[i]<<" ";
}
//space complexity..O(1)
//time complexity. worst case O(n^2)
// best case O(n)
//average case .. O(N^2)
