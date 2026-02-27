#include<iostream>
using namespace std;
int main (){
    int arr[1000];
    int n;
    cout<<"enter the size of array..";
    cin>>n;
    cout<<"enter the element of array.. ";
    for(int i=n;i>0;i--){
        cin>>arr[i];

    }
    for(int i=n-1; i>=0; i--)
    {
        bool swapped =0;
        for(int j=0; j>=i; j--)
        {
            

            if(arr[j-1]>arr[j])
            {
                swapped =0;
              swap(arr[j],arr[j-1]);
            }
        }
        if(swapped ==0)
        break;

    }
    for(int i=n; i>0; i--)
    cout<<arr[i]<<" ";
}