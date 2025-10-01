#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

int binary_search(int arr[], int t, int n){
    int s=0, e = n-1;
    while(s<=e){
        int p = (s + e)/2;
        if(arr[p]>t)e=p-1;
        else if(arr[p]<t)s=p+1;
        else return p;
    }
    return -1;
}

int bin_search_rec(int arr[], int t, int s, int e){
    if(s>e)return -1;
    int mid = (s +e)/2;
    if(arr[mid] == t)return mid;
    if(arr[mid]>t) return bin_search_rec(arr, t, s, mid-1);
    else return bin_search_rec(arr, t, mid+1, e);
}

int main() {
    int arr[]={10,20,30,40,50,60};
    cout << binary_search(arr, 60, 6)<<endl;
    cout << bin_search_rec(arr, 60, 0, 5)<<endl;
    return 0;
}