#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

int max_sum(vector<int> arr, int k){
    int len = arr.size();
    int t = len - k;
    int res = 0;
    for(int i=0;i<t; i++){
        int s=0;
        for(int j=0; j<k; j++){
            s+= arr[i+j];
        }
        res = max(res, s);
    }
   return res;
}

int max_sum_sliding_window(vector<int> arr, int k){
    int curr = 0, len = arr.size();
    for(int i=0; i<k; i++)curr+=arr[i];
    int res = curr;
    for(int i = k; i<len;i++){
        curr = curr + arr[i] - arr[i-k];
        res = max(res, curr);
    }
    return res;
}


int main() {
    vector<int> arr = {1,1,0,0,0,1,1,1,0,0,0};
    cout << max_sum(arr, 3) <<endl;
    cout << max_sum_sliding_window(arr, 3) <<endl;
    return 0;
}