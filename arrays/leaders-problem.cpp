#include<iostream>
using namespace std;

void print_leaders(int arr[], int n){
    for(int i=n-2; i>=0; i--){
        int j;
        for(j =i+1; j<n; j++){
            if(arr[j]>arr[i])break;
        }
        if(j==n)cout << arr[i]<<" ";
    }
    cout << arr[n-1] <<endl;
}

void print_leaders_opt(int arr[], int n){ 
    int curr_l = arr[n-1];
    cout << curr_l <<" ";
    for(int i=n-2; i>=0; i--){
        if(arr[i]>curr_l){
            cout << arr[i] <<" ";
            curr_l = arr[i];
        }
    }
    cout << endl; 
}

int main(){
    int arr[7]={7,10,4,3,6,5,2};
    print_leaders(arr, 7);
    print_leaders_opt(arr, 7);
    return 0;
}