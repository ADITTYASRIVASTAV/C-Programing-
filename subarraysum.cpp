#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
bool subdivide(vector<int>arr){
    int prifix=0,total_sum=0,n=arr.size()-1;
         for(int i=0; i<n; i++)
         total_sum+=arr[i];
         for(int i=0; i<n; i++){
            prifix+=arr[i];
            int ans =total_sum-prifix;
            if(ans==prifix)
            return 1;
         }
              return 0;
         
}
int main(){
  int n; 
  cout<<"enter the size of array..";
  cin>>n;
  vector<int>v(n);
  cout<<"enter the element of array..";
  for(int i=0; i<n; i++)
    cin>>v[i];
    cout<<subdivide(v);

}