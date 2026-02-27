#include<iostream>
using namespace std;
int main(){
    // bubble short is use for sorted the array..
    //int arr[6]= {8,9,5,7,2,6};
    int arr[1000];
    int n;
    cout<<"enter the size of array..";
    cin>>n;
    cout<<"enter the element in array..";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }

    
    for(int i=n-2; i>=0; i--)
    {
        bool swapped =0;
    for(int j =0 ; j<=i; j++)
    {
        if(arr[j]>arr[j+1]){
             swapped =1;
        swap(arr[j],arr[j+1]);
       
        }
      

    }
      if(swapped==0)
        break;

    }
    
         for(int i=0; i<n; i++)
    cout<<arr[i]<<" ";
//     // this is use for print sorted array..

   
    
// }
// //time complexity,,o(n^2)
// //space complexity,,o(1)
// //best case time complex..o(n)
// // average case ,,0(n^2)



// #include <stdio.h>

// int main() {
//     int count=0;
//     for(int i=1; i<=10; i++){
//         count = count + i;
//     }

//     printf("%d" , count);
//     // int arr[1000], n;

//     // printf("Enter the size of the array: ");
//     // scanf("%d", &n);

//     // printf("Enter the elements in the array: ");
//     // for (int i = 0; i < n; i++) {
//     //     scanf("%d", &arr[i]);
//     // }

//     // // Bubble Sort
//     // for (int i = n - 2; i >= 0; i--) {
//     //     int swapped = 0; // 0 = false, 1 = true
//     //     for (int j = 0; j <= i; j++) {
//     //         if (arr[j] > arr[j + 1]) {
//     //             // Manual swap
//     //             int temp = arr[j];
//     //             arr[j] = arr[j + 1];
//     //             arr[j + 1] = temp;
//     //             swapped = 1;
//     //         }
//     //     }
//     //     if (swapped == 0)
//     //         break;
//     // }

//     // printf("Sorted array: ");
//     // for (int i = 0; i < n; i++) {
//     //     printf("%d ", arr[i]);
    }

   

