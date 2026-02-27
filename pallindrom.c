#include<stdio.h>
#include<string.h>
int main(){
      
    // char x[10];
    // char y[10];
    // printf("enter the string..");
    // scanf("%s", &x[10]);
    //  strcpy(y,x);
    //  strrev(x);
    //   if(strcmp(x,y)==0)
    //   printf(" pallindrome..");
    //   else
    //   printf("not pallindrome..");
     
   char s[]={'n','i','t','i','n'};
;
    for(int i=0; i<5; i++){
        for(int j=4; j>=0; j--){
            if(s[i]!=s[j])
            printf("not pallindrome");
             
        }
        printf("pallindrome..");
    }

   
       
       


}






