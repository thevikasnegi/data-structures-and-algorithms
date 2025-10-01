#include<iostream>
using namespace std;

int last_occr(int arr[], int n, int x){
    int res = -1, s=0, e=n;
    if(arr[e]==x)return e;
    if(arr[s]==x){
        while(1){
            if(arr[e+1]!=x)return e;
            s--;
        }
    }
    while(s<e){
      int mid = (s+e)/2;
      if(res > 0 && arr[res]!=arr[res+1])return res;
      else if(res>0) {
        res++;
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
    cout <<last_occr(arr, 6, 10);
    return 0;
}