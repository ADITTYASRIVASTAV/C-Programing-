// #include<iostream>
// using namespace std;
// int main(){
//     long int n;
//     cout<<"enter the number :";
//     cin>>n;
//     long int sum = 1;
//     for(long int i=1; i<=n; i++){
//         sum = sum*i;
//     }
//         cout<<sum;

    
//     return 0;
// }

#include <iostream>
using namespace std;

// Function to calculate Fibonacci number at a given position
long long fibonacci(int n) {
    if (n <= 0) return 0;
    if (n == 1) return 1;
    
    long long a = 0, b = 1, c;
    for (int i = 2; i <= n; i++) {
        c = a + b;
        a = b;
        b = c;
    }
    return b;
}

int main() {
    int n;
    cout << "Enter the position (n) of the Fibonacci number: ";
    cin >> n;
    
    cout << "The Fibonacci number at position " << n << " is: " << fibonacci(n) << endl;
    
    return 0;
}
