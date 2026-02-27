#include<stdio.h>
int main(){
    int n , n1= 0, n2 = 1, number, n3=0;
    printf("enter the number");
    scanf("%d", &number);
    for(int i = 1; i<=number; i++){
        printf("%d\t", n3);
    
        n3 = n1 + n2 ;
        n1 = n2 ;
        n2 = n3 ;
}
return 0;
}