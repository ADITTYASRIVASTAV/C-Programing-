#include<iostream>
using namespace std;

         void printsumdag(int arr[][3],int row,int col){
          int first =0;
          int sec=0;

    //       // first daigonal
     int i=0;
     while(i<row){
        first+=arr[i][i];
        i++;
     }
    //  for( int i=0; i<4; i++){
    //  first+= arr[i][i];
    //  }

    //  // second daigonal
     i=0;
    int j=col-1;
    while(j>=0){
        sec+=arr[i][j];
        i++,j--;

    }

    //  for(int i=0; i<4; i++)
    //  for(int j=3; j>=0; j--)
    //  sec+=arr[i][j];
     
     
     cout<<first<<" "<<sec<<" ";
         }

int main(){

    int arr[3][3]={1,2,3,4,5,6,7,8,9};
    printsumdag( arr,3,3);
    
     // print sum of daigonal element ;
     // arr[00],arr[11],arr[22, arr[33]  >>> are daigonal element;
     // arr[03],arr[12], arr[21],arr[30];  >> are daigomal element;



    //  int first =0,second=0;
    //  for( int i=0; i<4; i++)
    //  first+= arr[i][i];
    //  for(int i=0; i<4; i++)
    //  for(int j=3; j>=0; j--)
    //  second+=arr[i][j];

}