#include<iostream>
using namespace std;
int main(){
    int n;// size of heibht
    int height[]={4,2,0,5,2,6,2,3};
int maxleft=0,maxheight=0,water=0,index;
maxleft=height[0],index=0;
    for(int i=0; i<n; i++){
        if(height[i]>maxheight){
            maxheight=height[i];
            index=i;

        }
    }
    // left part
    for(int i=0; i<index; i++){
        if(maxleft>height[i])
        water+=maxleft-height[i];
        else
        maxleft=height[i];
          }
          // right part
          for(int i=n-1; i>index; i--){
           if(maxright>height[i]){
            water+=maxright-height[i];
           }
           else
           maxright=height[i];
          }
          cout<<water;
}