#include<iostream>
using namespace std;

int count_digits(int n){
    int digits = 0;
    while(n){
     digits++;
     n/=10;
    }
    return digits;
}

int main(){
    cout << count_digits(39289);
    cout << count_digits(4238);
    return 0;
}