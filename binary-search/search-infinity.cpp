#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

int bin_s_inf(int arr[], int x, int n){
    int s=0, e =1;
    while(arr[e]<x){
            s = e+1;
            if(e*2>n-1)e = n-1;
            else e*=2;
    }
    if(arr[e]==x)return e;
    while(s<=e){
        int mid = (s+e)/2;
        if(arr[mid]>x)e = mid -1;
        else if(arr[mid]<e) s = mid +1;
        else return mid;
    }
    return -1;
}


int main() {
    int arr[]={1,10,15,20,40,60,80,100,200,500,100};
    cout << bin_s_inf(arr, 15, 11)<<endl;
    return 0;
}