#include<iostream>
#include<cmath>
using namespace std;

int reverse_int(int n){
    int reversed = 0;
    while(n){
        reversed =  (reversed * 10)+ n%10;
        n /= 10;
    }
    return reversed;
}

bool isPalindrome(int n){
    int reversed = reverse_int(n);
    return reversed == n;
}

int main(){
   cout << isPalindrome(313)<<"\n";
   cout << isPalindrome(131)<<"\n";
   cout << isPalindrome(67876)<<"\n";
   return 0; 
}