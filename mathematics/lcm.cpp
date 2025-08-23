#include <iostream>
#include <cmath>
using namespace std;

int lcm_naive(int a, int b)
{
    int _max = max(a, b);
    while (true)
    {
        if (_max % a == 0 && _max % b == 0)
            return _max;
        _max++;
    }
    return _max;
}

int hcf_euclidian_algo_rec(int a, int b){
    if(b ==0) return a;
    return hcf_euclidian_algo_rec(b, a%b);
}

int lcm_opt(int a, int b){
    return a*b / hcf_euclidian_algo_rec(a, b);
}

int main()
{
    cout << lcm_naive(12, 36) << "\n";
    cout << lcm_opt(12, 36) << "\n";
    return 0;
}