#include<iostream>
using namespace std;
int main(){
      int arr[3][4]={1,2,3,4,5,6,7,8,9,10,11,12};    //>>>  // four row and three coloumn
    // two d store in contigeous like one d array..
    // store in row or coloumn major in contigeous manner;
    // index at which value store >>> ( index = row_index*coloumn + coloumn_index; )

    // row_index = index/coloumn
    // col_index = index%coloumn
     
     // addres of 2d array 
     // arr[2][1] == base adress + index* size of element 
     //  adress  == base adress + ( i*coloumn+j)*size of element

      // print single row
      //for(int i=0; i<=3; i++) 
      // cout<<arr[0][i];  >>>> print all element of frist row 

      //  for( int i=0 ; i<4; i++){
      //   for(int j=0; j<3; j++)
      //   cout<<arr[i][j]<<" ";
   //    }
              
            //  find element element in 2d array
            int x=32;
            for(int row=0; row<3; row++)
            for(int col=0; col<4; col++){
            if(arr[row][col]==x){
            cout<<" present hai..";
              return 0;
            }
            
           
            }
             cout<<" not present..";
            

 
}