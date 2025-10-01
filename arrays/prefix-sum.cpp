#include <iostream>
using namespace std;

int get_sum(int arr[], int n, int s, int e)
{
    int ps[n];
    ps[0] = arr[0];
    for (int i = 1; i < n; i++)
    {
        ps[i] = ps[i - 1] + arr[i];
    }
    if (s == 0)
        return ps[e];
    return ps[e] - ps[s - 1];
}

int main()
{
    int arr[] = {2, 8, 3, 9, 6, 5, 4};
    cout << get_sum(arr, 7, 1, 3);
    return 0;
}