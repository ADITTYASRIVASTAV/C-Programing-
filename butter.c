#include<stdio.h>
int main(){
    int n;
    printf("enter the row n..");
    scanf("%d",&n);

   

// row

for(int r= 1; r<=n;r++){

    //star
    for(int star = 1; star<=n; star++)
    printf("* ");

    //space

    for(int space =1; space<=3*n-2*r; space++)
    printf("  ");

    //star

    for(int st= 1; st<=r; st++)
    printf("* ");
    printf("\n");


}


for(int ro = n; ro>=1;ro--){

    //star

    for(int st = 1; st<=ro; st++)
    printf("* ");

    //space

    for(int spa =1; spa<=3*n-2*ro; spa++)
    printf("  ");

    //star

    for(int st= 1; st<=ro; st++)
    printf("* ");
    printf("\n");


}
return 0;
}