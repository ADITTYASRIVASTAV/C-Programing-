#include<iostream>
using namespace std;;
        bool prime(int n)
        {
         if(n<2);
            return 0;
            for(int i=2; i<n; i++ ){
                if(n%i==0)
                return 0;
         }

         return 1;

        }

            int fact(int n){
            int ans =1;
            for(int i=1; i<=n; i++)
                ans =ans*i;
            return ans;
            

            }

     int main(){       
    int a,b;
    cout<<"enter two number a b..";
    cin>>a>>b;
    //prime a
    cout<<"the prime is."<<prime(a);
    cout<<endl;
    //factorial of a
     cout<<"the factorial is."<<fact(a);
     cout<<endl;
     //prime b
      cout<<"the prime is."<<prime(b);
      cout<<endl;
      //factorial b
       cout<<"the factorial is."<<fact(b);
       cout<<endl;
       //prime b-a
       cout<<"the prime is."<<prime(b-a);
       cout<<endl;
       //factorial
       cout<<"factorial is."<<fact(b-a);
       cout<<endl;
     }
            
    
        
    

