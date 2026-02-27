#include<iostream>
using namespace std;
#include<vector>
int main(){

       // 'a' == 97, 'b' == 98 so on..//

     string s="edcab";

    // string s1="eadcabd";
    //   for(int i=1; i<s.size(); i++){
    //      for( int j=i; j>0; j--){
    //         if("s[j]"<"s[j-1]")
    //         swap(s[j],s[j-1]);
    //         else 
    //         break;

    //      }
    //      for(int i=1; i<s.size(); i++){
    //         cout<<s[i]<<" ";
    //      }
    //   }
             
             vector<int>alpha(26,0);
             for(int i=0; i<s.size()-1; i++){
                int index=s[i]-'a';
                alpha[index]++;          
                   }
                   string ans;
                   for(int i=0;i<26;i++){
                    char c='a'+i;
                    while(alpha[i]){    // count string
                        ans+=c;
                        alpha[i]--;
                    }
                   }
                   return 0;
            
            // serlection sorting>>>>//

//        int arr[1000];
//    int n;
//    cout<<"enter the size of array..";
//    cin>>n; //size of array
//    cout<<"enter the element of array..";
//    for(int i =0; i<n; i++)
//    cin>>arr[i];
  
//     for(int i =0; i<n-1; i++){
//           int index =i;
//     for(int j=i+1; j<n; j++){
//         if(arr[j]<arr[index])
//         index =j;

//     }
//     swap(arr[i],arr[index]);
//     }
//     for(int i=0 ; i<n; i++){
//         cout<<arr[i]<<" ";
//     }

              
               // insertion sorting...//
           
    //       int arr[1000];
    // int n;
    // cout<<"enter tHE SIZE OF number..";
    // cin>>n;
    // cout<<"enter the element of array..";
    // for(int i=0; i<n; i++){
    //     cin>>arr[i];
    // }
    // for(int i=1; i<n; i++){
    // for(int j=i; j>0; j--){
    //     if(arr[j]<arr[j-1])
    //     swap(arr[j],arr[j-1]);
    //     else 
    //     break;

    // }
    // }
    // for(int i=0; i<n; i++)
    // cout<<arr[i]<<" ";

        //bubble sort//

    //         int arr[1000];
    // int n;
    // cout<<"enter the size of array..";
    // cin>>n;
    // cout<<"enter the element of array.. ";
    // for(int i=n;i>0;i--){
    //     cin>>arr[i];

    // }
    // for(int i=n-1; i>=0; i--)
    // {
    //     bool swapped =0;
    //     for(int j=0; j>=i; j--)
    //     {
            

    //         if(arr[j-1]>arr[j])
    //         {
    //             swapped =0;
    //           swap(arr[j],arr[j-1]);
    //         }
    //     }
    //     if(swapped ==0)
    //     break;

    // }
    // for(int i=n; i>0; i--)
    // cout<<arr[i]<<" ";



}