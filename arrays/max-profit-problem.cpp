// Online C++ compiler to run C++ program online
#include <iostream>
#include <cmath>
using namespace std;
int max_profit(int arr[], int n){
    int profit = 0;
    for(int i=1; i<n; i++){
        if(arr[i]>arr[i-1]){
            profit += arr[i] - arr[i-1];
        }
    }
    return profit;
}
int main() {
    int arr[7]={1,3,5,4,2,8,12};
    cout << max_profit(arr, 7) << endl;
    return 0;
}