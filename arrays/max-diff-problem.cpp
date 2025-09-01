#include<iostream>
#include<cmath>
using namespace std;

int max_diff(int arr[], int n){
   int res = arr[1] - arr[0];
   for(int i=0; i<n-1; i++){
     for(int j=i+1; j<n; j++){
        res = max(res, arr[j]-arr[i]);
     }
   }
   return res;
}

int max_diff_opt(int arr[], int n){
    int m = arr[0];
    int r = arr[1] - m;
    for(int j=0; j<n; j++){
        r = max(r, arr[j] - m);
        m = min(m, arr[j]);
    }
    return r;
}

int main(){
    int arr[7]={2,3,10,6,4,8,1};
    cout << max_diff(arr, 7)<<endl;
    cout << max_diff_opt(arr, 7)<<endl;
    return 0;
}