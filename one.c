#include<stdio.h>
int main(){
    
     // row 
     for(int r =1; r<=8; r++){

        //space
     for(int s = 1; s<=8-r; s++)
        printf("  ");

        //coloumn

        for(int c = r; c>=1; c--)
        printf("%d ", c);
        printf("\n");


     }
     return 0;
}