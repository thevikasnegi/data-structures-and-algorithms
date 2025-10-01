#include<iostream>
using namespace std;

int search(int arr[], int n, int x){
    int s=0, e=n-1;
    if(arr[s]==x)return s;
    if(arr[e]==x)return e;
    while(s<e){
       int mid = (s+e)/2;
       if(arr[mid]==x)return mid;
       if(arr[0]>arr[mid] || arr[mid]>arr[s]){
        s = mid +1;
       };
    }
    return -1;
}

int main(){
    int arr[]={10,20,40,60,5,8};
    cout << search(arr, 6, 5);
    return 0;
}