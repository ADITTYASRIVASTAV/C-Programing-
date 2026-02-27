// #
// include<stdio.h> 
// int main(){
//     int sp;
//     printf("enter the selling price sp ");
//     scanf("%d", &sp);
//     int cp;
//     printf("enter the cosyt price cp ");
//     scanf("%d", &cp);
//     if(sp>cp)
//     printf("get profit");
//     else
//     printf("get loss");
//      return 0;


// }



#include<stdio.h>
int main(){
    int n;
    printf("enter the number n");
    scanf("%d",n);
    int a=1;
    for(int i=1; i=n; i++){
        printf("%d", a);
        a=a*2;
        }
        return 0;
}