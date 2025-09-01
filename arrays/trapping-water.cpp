#include <iostream>
#include <cmath>
using namespace std;
void print_arr(int arr[], int n){
    for(int i=0; i<n; i++){
        cout << arr[i] <<" ";
    }
    cout << endl;
}
int trapping_water(int arr[], int n){
    int lmax[n], rmax[n];
    int units = 0;
    lmax[0] = arr[0];
    for(int i=1; i<n; i++){
        lmax[i] = max(arr[i], lmax[i-1]);
    }
    for(int i=n-2; i>=0; i--){
        rmax[i] = max(arr[i], rmax[i+1]);
    }
    for(int i = 1; i<n-1; i++){
        units += (min(lmax[i], rmax[i])- arr[i]);
    }
    // print_arr(lmax,n);
    // print_arr(rmax, n);
    return units;
}
int main() {
    int arr[7]={1,3,5,4,2,8,12};
    
    cout << trapping_water(arr, 7) <<endl;
    return 0;
}