#include <iostream>
using namespace std;

int count_subsets(int arr[], int n, int sum)
{
    if (n == 0)
    {
        return sum ? 0 : 1;
    }
    return count_subsets(arr, n - 1, sum) + count_subsets(arr, n - 1, sum - arr[n - 1]);
}

int main()
{
    int arr[6]={1,4,2,5,8,9};
    cout << count_subsets(arr, 6, 9)<< endl;
    return 0;
}