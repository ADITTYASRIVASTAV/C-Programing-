#include<stdio.h>
int main(){
    int arr[1000];
    int n;
    printf("enter the size of array..");
    scanf("%d",&n);
     printf("enter the element of array..");
     for(int i=0; i<n; i++){
        scanf("%d", &arr[i]);
     }
               
                for(int i=n-2; i>=0; i--){
                    bool swapped=0;
                     for(int j=0; j<=i; j++)
                     if(arr[j]>arr[j+1]){
                     swapped=1;
                      swap(arr[j], arr[j+1])

                     }
                }
                 if(swapped==0)
                 break;
                  
                  for(int i=0; i<n; i++){
                    printf("%d",arr[i]);
                  }
}