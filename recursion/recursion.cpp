#include<iostream>
using namespace std;

void bin_to_dec(int n){
    if(!n) return;
    bin_to_dec(n/2);
    cout<< n%2<<" ";
}

void _n_to_1(int n){
    if(!n) return;
    cout << n <<" ";
    _n_to_1(n-1);
}

//tail recursive
void _1_to_n(int n, int k){
    if(k>n)return;
    cout<< k <<" ";
    _1_to_n(n, k+1);
}

long long int fact(int n){
    if(n==1 || n==0)return 1;
    return n * fact(n);
}

long long int fact_tr(int n, int a){
    if(n==0 || n==1)return a;
    return fact_tr(n-1, a*n);
}

int fibonacci(int n){
    if(n==0)return 0;
    if(n==1)return 1;
    return fibonacci(n-1) + fibonacci(n-2);
}

int sum_n(int n, int a){
   if(n==0)return a;
   return sum_n(n-1, n+a);
}

bool is_palindrome(string &s, int start, int end){
    if(start>=end)return true;
    return s[start] == s[end] && is_palindrome(s, start+1, end-1);
}

bool is_palindrome_t(string &s, int start, int end, bool r){
    if(start>=end)return r && true;
    return is_palindrome_t(s, start+1, end -1, r && (s[start] == s[end]));
}

int sum_of_digits(int n){
    if(n<=9)return n;
    return (n%10) + sum_of_digits(n/10);
}

int main(){
   bin_to_dec(10);
   cout<< "\n";
   _n_to_1(10);
   cout<< "\n";
   _1_to_n(10, 1);
   cout<< "\n";
   cout << fact_tr(5, 1) << "\n";
   cout << fibonacci(6) << "\n";
   cout << sum_n(6, 0) << "\n";
   string str = "gabag";
   cout << is_palindrome(str, 0, str.length()-1) << "\n";
   cout << is_palindrome_t(str, 0, str.length()-1, true) << "\n";
   cout << sum_of_digits(567) << "\n";
   return 0;
}