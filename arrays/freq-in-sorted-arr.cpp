#include<iostream>
using namespace std;

void print_freqs(int arr[], int n){
    int curr = arr[0], freq = 1;
    for(int i=1; i<n; i++){
       if(curr == arr[i]){
        freq++;
       }else{
        cout << curr <<" : "<< freq <<endl;
        freq = 1;
        curr = arr[i];
       }
    }
    cout << curr <<" : "<< freq <<endl;
}

int main(){
    int arr[]={10,10,10,25,30,30};
    print_freqs(arr, 6);
    return 0;
}