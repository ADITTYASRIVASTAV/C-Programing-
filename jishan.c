#include<stdio.h>
#include<limits.h>
int main(){
    int max =INT_MIN;
    int index=0;
    int mat[2][3]={10,11,12,13,14,15,};
    for(int i=1; i<=6; i++){
        for(int j=1; j<=i; j++){
            if(max<mat[i][j]){
                max=mat[i][j];
                index=i;
            }
        }
    }
    printf("%d maximum index",index);
    return 0;


}