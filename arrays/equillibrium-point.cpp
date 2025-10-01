#include <iostream>
using namespace std;

bool is_equillibrium(int arr[], int n)
{
    int rs=0, ls=0;
    for(int i=0; i<n; i++){
        rs += arr[i];
    }
    for(int i=0; i<n; i++){
        rs -= arr[i];
        if(rs == ls)return true;
        ls += arr[i];
    }
    return false;
}

int main()
{
    int arr[] = {3, 4, 8, -9, 20, 6};
    cout << is_equillibrium(arr, 6);
    return 0;
}