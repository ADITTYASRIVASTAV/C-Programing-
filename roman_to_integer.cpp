#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
      
        string s;
        int sum=0;
        int index=0;
        while(index<s.size()-1){
            if( num(s[index]) < num(s[index+1]))   // num is a function that define given data is a number;
             sum - = num(s[index]);
             else
             sum+ =num(s[index]);
             index++;

        }
        sum+=num(s[s.size()-1]);
        return sum;
}
     int num(char c){
        if(c=='I')
        return 1;
        else if( c=='V')
        return 5;
        else if(c=='x')
        return 10;
        else if( c=='L')
        return 50;
        else if(c=='C')
        return 100;
        else if(c=='D')
        return 500;
        else if(c=='M')
        return 1000;

     }
      // ROMAN NUMBER 
    // I - 1
    // V - 5
    // X - 10
    // L - 50
    // C - 100
    // D - 500
    // M - 1000

    //    III - 3
    //     LXX - 70
    //     CD - 400
    //     CCCXXXV - 335
    //     XLIII - 43
    //     MCCXLVIII - 1248

