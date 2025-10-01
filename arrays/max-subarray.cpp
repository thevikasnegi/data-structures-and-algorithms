#include<iostream>
#include<cmath>
using namespace std;

int max_sub_arr(int arr[], int n){
    int sum = 0;
    for(int i=0; i<n; i++){
        int curr = 0;
        for(int j=i; j<n; j++){
          curr += arr[j];
        }
        sum = max(sum, curr);
    }
    return sum;
}

int max_sub_arr_opt(int arr[], int n){
    int mx =  arr[0];
    int res =  arr[0];
    for(int i=1; i<n; i++){
        mx = max(arr[i], arr[i] + mx);
        res = max(res, mx);
    }
    return res;
}

int main(){
    int arr[]={1,-2, 3, -1, 2};
    cout << max_sub_arr(arr, 5) << endl;
    cout << max_sub_arr_opt(arr, 5) << endl;
    return 0;
}