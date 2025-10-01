#include<iostream>
using namespace std;

int first_occr(int arr[], int n, int x){
    int res = -1, s=0, e=n;
    if(arr[s]==x)return s;
    if(arr[e]==x){
        while(1){
            if(arr[e-1]!=x)return e;
            e--;
        }
    }
    while(s<e){
      int mid = (s+e)/2;
      if(res > 0 && arr[res]!=arr[res-1])return res;
      else if(res>0) {
        res--;
        continue;
      }
      if(arr[mid] == x)res = mid;
      if(arr[mid]>x){
        e = mid-1;
      }else if(arr[mid]<x){
        s = mid + 1;
      }
    }
    return res;
}

int main(){
    int arr[]={1,10,10,10,20,40};
    cout <<first_occr(arr, 6, 10);
    return 0;
}