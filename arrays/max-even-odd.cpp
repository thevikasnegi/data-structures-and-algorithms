#include<iostream>
using namespace std;

int odd_even_count(int arr[], int n){
    int count = 1, curr = 1;
    for(int i=1; i<n; i++){
        if((arr[i]%2)^(arr[i+1]%2))curr++;
        else {
            count = max(count, curr);
            curr = 1;
        }
    }
    return count;
}

int main(){
    int arr[]={10,12,14,7,8};
    cout << odd_even_count(arr, 5)<<endl;
    return 0;
}