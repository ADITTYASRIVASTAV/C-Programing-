#include<iostream>
using namespace std;    
void printcol(int arr[][4],int row ,int col){
for(int i=0; i<col; i++)
  for(int j=0; j<row; j++)
cout<<arr[i][j]<<" ";
   
}                   
int main(){
    int arr[4][3]={1,2,3,4,5,6,7,8,9,10,11,12};
    // print all the value of array 
       for(int i=0; i<4; i++)
        for(int j=0; j<3; j++){
            cout<<arr[i][j]<<endl;
        
       
    // for(int i=0; i<4;i++){
    //     for(int j=0; j<3; j++){
    //         if(arr[i][j]==7)
    //         cout<<1;
    //     }
    // }


      // print element by column wise  function call;
        //int arr[3][4]={1,2,3,4,5,6,7,8,9,10,11,12};
        printcol(arr,3,4);