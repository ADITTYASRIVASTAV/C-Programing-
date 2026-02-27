#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;// size of array
    int heiht[]={4,2,0,5,2,6,2,3};
    vector<int>height;
     int  leftmax[n],rightmax[n];
     leftmax[0]=0;
     for(int i=0; i<n; i++)
     leftmax[i]=max(leftmax[i-1],height[i-1]);
     rightmax[n-1]=max(rightmax[i+1],height[i+1]);
     int water=0;
     for(int i=0; i<n; i++){
       int miniheight=min(leftmax[i],rightmax[i]);
          if(miniheight-height[i]>0)
          water=miniheight;
 }
 cout<<water;


    // ledft and right side maximum building 
    // miniheight = min(left height,right height);
    // if(miniheight<height)
    // no support >>> no store water
    // if(miniheight>height)
    // store water >> is (liftheight - index height)
    int arr[]={4,2,0,5,2,6,2,3};
    int maxleft[]={0,4,4,4,5,5,6,6};
    int maxright[]={0,3,3,6,6,6,6,6};
      int min;
      min(maxleft[],maxright[]);
      // ans=(arr[i]- min(maxleft[],maxright[]));
      //time complexcity =O(N)
      // SPACE COMPLEXCITY = o(n)
      
      
    
}