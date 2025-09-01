// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;
int findIndex(int arr[], int n, int x){
    for(int i=0; i< n; i++){
        if(arr[i] == x)return i;
    }
    return -1;
}

int largetEl(int arr[], int n){
    int ind = 0;
    for(int i=1; i<n; i++){
        if(arr[i]>arr[ind]) {
            ind = i;
        }
    }
    return ind;
}

int _2nd_largest_el(int arr[], int n){
    int l1 = 0, l2 = -1;
    if(arr[l1]==arr[l2]) l2 = -1;
    for(int i=2; i<n; i++){
        if(arr[i]>arr[l1]){
            l2 = l1;
            l1 = i;
        }
    }
    return l2;
}

bool is_sorted(int arr[], int n){
    for(int i =0; i<n-1; i++){
        if(arr[i]>arr[i+1])return false;
    }
    return true;
}

void reverse(int arr[], int n){
    int s = 0, e = n-1;
    while(s<=e){
        int t = arr[s];
        arr[s] = arr[e];
        arr[e] = t;
        s++;
        e--;
    }
    for(int i=0; i<n; i++){
        cout<< arr[i]<<" ";
    }
    cout <<endl;
}

void remove_duplicates(int arr[], int n){
   int s = 0;
   for(int i=0; i<n; i++){
       if(arr[i]!=arr[s]){
           arr[s+1] = arr[i];
           s++;
       }
   }
   for(int j=s+1; j<n; j++){
       arr[j] = 0;
   }
   for(int k = 0; k<n; k++){
       cout << arr[k]<<" ";
   }
   cout <<endl;
}

void move_all_0s(int arr[], int n){
    int s = 0;
    for(int i=0; i<n; i++){
        if(s!=i && arr[i]!=0){
            swap(arr[s+1], arr[i]);
            s++;
        }
    }
   for(int k = 0; k<n; k++){
       cout << arr[k]<<" ";
     }
    cout <<endl;
}

void left_rotate(int arr[], int n, int x){
    int res[n];
    int ad = x%n;
    for(int i = ad; i <n; i++){
        cout<<"i-1 " <<i-1<<" "<<arr[i-1]<<endl;
        res[i-ad] = arr[i];
        res[n+i-ad-1] = arr[i-ad];
    }
   for(int k = 0; k<n; k++){
       cout << res[k]<<" ";
     }
    cout <<endl;
}


int main() {
    int arr[7]={7,2,4,11,6,2,6};
    int arr2[7]={1,2,3,4,6,7,8};
    cout << findIndex(arr,7,13) <<endl;
    cout << largetEl(arr,7) <<endl;
    cout << _2nd_largest_el(arr,7) <<endl;
    cout << is_sorted(arr,7) <<endl;
    cout << is_sorted(arr2,7) <<endl;
    reverse(arr2, 7);
    int arr3[7]={1,2,2,2,2,3,4};
    remove_duplicates(arr3, 7);
    int arr4[7]={8,5,0,10,0,20,0};
    move_all_0s(arr4, 7);
    left_rotate(arr, 7, 4);
    return 0;
}