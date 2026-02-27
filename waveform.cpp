#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
void wave(int arr[][4], int row,int col){
    for(int j=0; j<col; j++)
    {
        if(j%2==0)
        {
            for(int i=0; i<row; i++)
            {
            cout<<arr[i][j]<<" ";
            }
        }
        else
        {
        for(int i=row-1; i>=0; i--){
        cout<<arr[i][j]<<" ";
        }
        }
    }
}
int main(){
   int arr[3][4]={1,2,3,4,5,6,7,8,9,10,11,12};
    // int n,m;
    // cout<<"enterr the row and coloumn..";
    // cin>>n>>m;
    // vector<vector<int>>arr(n,vector<int>(3,1));
    // for(int i=0; i<n; i++)
    // for(int j=0; j<m; j++)
    // cin>>arr[i][j];
    // cout<<endl<<endl;

    //   for(int i=0; i<n; i++)
    //   {
    //   for(int j=0; j<m; j++)
    //   cout<<arr[i][j]<<" ";
    //  cout<<endl;
      
      wave(arr,3,4);

    // print element of 2d array in wave form..
      // col>> even(print,up  to dowm)
    // col>> odd(print down  to up)
    // for(int i=0; i<n; i++)
   // {
        //if(i%2==0)
      //  print(up to down)?
     // print (down to up)

      
  //  }
}