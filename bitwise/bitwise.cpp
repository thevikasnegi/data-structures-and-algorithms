#include<bits/stdc++.h>
using namespace std;

bool is_bit_set(int n, int k){
    return (n >> k-1) & 1;
}

int set_bit_count(int n){
    int count = 0;
    while (n)
    {
        if(n&1) count ++;
        n >>= 1;
    }
    return count;
}

int kerringum(int n){
    int count = 0;
    while (n)
    {
        count ++;
        n &=n-1;
    }
    return count;
}

int power_of_two(int n){
    return kerringum(n) == 1;
}

int one_odd_occuring(int arr[], int n){
    int odd_one=arr[0];
    for(int i=1; i<n; i++){
       odd_one ^= arr[i];
    }
    return odd_one;
}

void two_odd_occuring(int arr[], int n){
    int res = one_odd_occuring(arr, n);
    int res1 =0, res2 = 0;
    int k = n& (~(n-1));
    for(int i=0; i<n; i++){
        if(arr[i]&k!=0) res1 ^= arr[i];
        else res2 ^= arr[i];
    }
    cout << res1 << " "<< res2<< "\n";
}

void power_set(string s){
    int n = s.length();
    int p_size = 1<<n;
    for(int i=0; i<p_size; i++){
        for(int j=0; j<n; j++){
            if(i&(1<<j)!=0)cout<<s[j]<<" ";
        }
        cout <<"\n";
    }
    cout <<"\n";
}

int main(){
    cout << is_bit_set(5, 3) << "\n";
    cout << set_bit_count(7) <<"\n";
    cout << kerringum(7) <<"\n";
    cout << power_of_two(7) <<"\n";
    cout << power_of_two(8) <<"\n";
    int arr[5]={1,1,2,2,4};
    cout << one_odd_occuring(arr, 5) << "\n";
    int arr2[6]={1,1,5,2,2,4};
    two_odd_occuring(arr2, 6);
    power_set("abc");
    return 0;
}