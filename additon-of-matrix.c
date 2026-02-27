#include<stdio.h>
int main(){
    int arr1[3][3];
    printf("enter the  value of matrix-1..");
    for(int r=0; r<3; r++){
   for(int c=0; c<3; c++)
    scanf("%d",&arr1[r][c]);
    }
     printf("\n");
    
    //  for(int r=0; r<3; r++)
    //     for(int c=0; c<3; c++)
     
    //  printf("%d\n", arr[r][c]);
     int arr2[3][3];
      printf("enter the value of matrix-2..");
     for(int r=0; r<3; r++){
        for(int c=0; c<3; c++)
        scanf("%d",&arr2[r][c]);
     }
      printf("\n");
       
        int arr3[3][3];
      for(int i=0; i<3; i++){
        for(int j=0; j<3; j++)
        arr3[i][j]=arr1[i][j] + arr2[i][j];
      }
      
        printf("\n after addition matrix-3 is \n");

         for(int i=0; i<3; i++){
            for(int j=0; j<3; j++)
            printf("%d\n", arr3[i][j]);
         }
}