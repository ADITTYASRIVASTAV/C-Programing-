   // rotated string by two palaces //
#include<iostream>
using namespace std;
int main(){
 // amazon rotate clock wise
   // 1 place rotate 
   // namazo
   // 2 place rotate
   //  onamaz

      //rotate amazon by anticlockwise
      // 1 place rotation
      // mazona
      // 2palce rotate
      //azonam
             
             // leetcode
             // 1place rotat clockwise
             //eleetcod
              // 2 place rotate
              // deleetco

              // leetcode anticlockwise
              // 1place rotate
              //eetcodel
              // 2 place rotate
              // etcodele
                   
             // problem //

               string s1;
               string s2;
               cout<<"enter the string..";
               cin>>s1;
               cout<<"enter the rotated string s2.."; 
               cin>>s2;
               string clockwise;
               string anticlockwise;

               clockwise=s1;
               rotateclockwise(clockwise);
               rotateclockwise(clockwise);
                 if(clockwise==s2)
                 cout<<1;

                 anticlockwise=s1;
                 rotateanticlockwise(anticlockwise);
                   rotateanticlockwise(anticlockwise);
                   if(anticlockwise==s2){
                   cout<<1;
                   }
                   else
                   cout<<0;
                   
                   }
                   void rotateclockwise(string &s){
                  
                    char c=s[s.size()-1];
                    int index=s.size()-2;
                    while(index>=0){
                         s[index+1]=s[index];
                         index--;
                    }
                    s[0]=c;

                   }

                   //  if rotate in anti clockwise  
                   void rotateanticlockwise(string &s){
                    char c =s[0];
                    int index1 = 1;
                    while(index1<s.size()){
                           s[index1-1]==s[index1];
                           index1++;

                    }
                    s[s.size()-1]=c;
                   }

