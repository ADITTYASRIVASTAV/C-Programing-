#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
   int arr[]={4,-3,7,2};

   // sub array can store in contigeous manner;
 //for( int j=0;j<4; j++){
    for(int i=0;i<4; i++)
        cout<<"1st sub array.."<<arr[i]<<" ";
        cout<<endl;
   for(int i=0; i<3; i++)
         cout<<"2nd sub array.."<<arr[i]<<arr[i+1]<<" ";
         cout<<endl;
         for(int i=0; i<2; i++)
         cout<<"3rd sub array.."<<arr[i]<<arr[i+1]<<arr[i+3]<<" "<<endl;
    
// }

         // divide array with 2 sub array with equal sum;
//int arr[]={3,4,-2,5,8,20,-10,8};
    // // brut force method;
    // for(int i=0; i<7; i++){
    //     int sum1=0,sum2=0;
    //     for(int j=0; j<=i; j++)
    //         sum1=sum1+arr[j];
    //         for(int k=0; k<=i+1; k++)
    //         sum2=sum2+arr[k];
    //         if(sum1==sum2)
    //         cout<<1;
    //         else
    //         cout<<0;

    //     //time complexcity = O(n2)
   //  // }
   //   int total_sum=0;
   //      for(int i=0; i<8; i++)
   //          total_sum+=arr[i];
   //          cout<<total_sum;
   //       int prifix=0;
   //       for(int i=0; i<=6; i++){
   //          prifix+=arr[i];
   //          int ans =total_sum-prifix;
   //          if(ans == prifix)
   //          cout<<"1";
   //       }
   //       cout<<"0";
   //       // time complecity==O(n)
   //      // space complexcity == O(1);
       }