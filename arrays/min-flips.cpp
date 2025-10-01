#include <iostream>
#include <cmath>
#include <vector>
using namespace std;

int count_groups(int arr[], int n, int x = 0)
{
    int curr = arr[0], c0 = 0, c1 = 0;
    for (int i = 1; i < n; i++)
    {
        if (curr != arr[i])
        {
            curr = arr[i];
            if (arr[0] == 1)
                c1++;
            else
                c0++;
        }
    }
    return c1 < c0 ? 1 : 0;
}

void min_flips(vector<int> arr)
{
    int t = 1 - arr[0], len = arr.size();
    for (int i = 0; i < len - 1; i++)
    {
        if (arr[i + 1] == t && arr[i] == 1 - t)
            cout << i + 1;
        else if (arr[i + 1] == 1 - t && arr[i] == t)
            cout << " to " << i << endl;
    }
    if (arr[len - 1] == t)
    {
        cout << " to " << len - 1 << endl;
    }
}

int main()
{
    vector<int> arr = {1, 0, 0, 1, 1, 0, 0, 1, 1, 0, 1};
    min_flips(arr);
    return 0;
}