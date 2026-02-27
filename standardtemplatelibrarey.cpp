#include<iostream>
#include<vector>
using namespace std;
int main(){
// vector declare
// vector<int>v;
// vector<int>v1(7,2);
// vector<int>v2(193,122);
// // size and capacity
// cout<<"size of v: "<<v.size()<<endl;
// cout<<"capacity of v:"<<v.capacity()<<endl;
//   // push_ back value>>>>
// v.push_back(4);
// v.push_back(9);
// v.push_back(7);
// v.push_back(10);
// v.push_back(12);
// v.push_back(33);
// cout<<"size of v: "<<v.size()<<endl;
// cout<<"capacity of v:"<<v.capacity()<<endl;
// // vector v1;
// cout<<"size of V1:"<<v1.size()<<endl;
// cout<<"capacity of V1:"<<v1.capacity()<<endl;
// // vector V3
// cout<<"size of v2:"<<v2.size()<<endl;
// cout<<"capacity of v2:"<<v2.capacity()<<endl;
// v1.push_back(6);
// v2.push_back(10);
// cout<<"size of V1:"<<v1.size()<<endl;
// cout<<"capacity of v1:"<<v1.capacity()<<endl;
// cout<<"size of v2:"<<v2.size()<<endl;
// cout<<"capacity of v2:"<<v2.capacity()<<endl;

// // vector<int>v3={1,2,3,4,5,76,4};
// cout<<"size of v3 is.."<<v3.size()<<endl;
// cout<<"capacity of v3 is .."<<v3.capacity();
    // pop back value  delet value.>>>>


//     vector<int>vnew;
//     vnew.push_back(33);
//      vnew.push_back(83);
//       vnew.push_back(63);
//        vnew.push_back(903);
//         vnew.push_back(703);
//    // vnew.pop_back();
//     vnew.push_back(134);
//   //   vnew.pop_back();
//    //   vnew.pop_back();
//     cout<<"size of vnew.."<<vnew.size()<<endl;
//     cout<<"capacity of vnew.."<<vnew.capacity()<<endl;

//     //  erase element in vector;
//   // vnew.erase(vnew.begin()+1);
//     cout<<"size of vnew.."<<vnew.size()<<endl;
//     cout<<"capacity of vnew.."<<vnew.capacity()<<endl;    
//     for(int i =0 ; i<vnew.size(); i++)
//     cout<<vnew[i]<<" ";

//        // insert value in vector. >>>
//        vnew.insert(vnew.begin()+1,50);
//        cout<<endl;
//        vnew.insert(vnew.end()-2,155);
//           for(int i =0 ; i<vnew.size(); i++)
//     cout<<vnew[i]<<" ";
//     cout<<endl;

//      vnew[2]=7645;
//      vnew[5]=875;
//     for(int i=0; i<vnew.size();i++)
//     cout<<vnew[i]<<" ";

//     // clear vector;
//     vnew.clear();
//     cout<<endl;
//     cout<<"size of vnew.."<<vnew.size()<<endl;
//     cout<<"capacity of vnew.."<<vnew.capacity();


// vector<int>arr;
// arr.push_back(2);
// arr.push_back(3);
// arr.push_back(53);
// arr.push_back(833);
// arr.push_back(9933);
// arr.push_back(10033);
// cout<<arr[0]<<endl;
// cout<<arr[1]<<endl;
// cout<<arr.front()<<endl;
// cout<<arr[arr.size()-1]<<endl;
// cout<<arr.back()<<endl;

//     // copy number in another vector >>>
//     vector<int>a;
//     a=arr;
//     cout<<a.size();
//     cout<<endl;
// for(auto it =arr.begin(); it!=arr.end(); it++){
//     cout<<*it<<" ";

// }
// cout<<endl;
// for(auto i:arr)  // auto means take value any dataype .. as i define
// cout<<i<<" ";

//  vector<int>ans
//  ans.push_back(5);
//  ans.push_back(25);
//   ans.push_back(35);
//  ans.push_back(45);
// ans.push_back(55);
//   // sort in increasing order;
//   sort( ans.begin(),ans.end() );
//   for(int i=0; i<ans.size(); i++){
//     cout<<ans[i]<<" ";
//   }
//   // search i n binary search
//     cout<<binary_search(ans.begin(),ans.end(),54)<<endl;
//     cout<<find(ans.begin(),ans.end(),54)-ans.begin()<<endl;

  // sort 
   vector<int>v;
   v.push_back(4);
    v.push_back(5);
      v.push_back(7);
        v.push_back(6);
          v.push_back(10);
            v.push_back(9);
              v.push_back(3);
             int sort;
             sort(v.begin(),v.end());
             sort(v.begin(),v.end(),greater<int>());


  }