#include <iostream>
#include <cmath>
using namespace std;

int factorial(int n)
{
    long long int acc = 1;
    while (n)
    {
        acc *= n;
        n -= 1;
    }
    return acc;
}

int factorial_recursion(int n)
{
    if (n > 1)
        return n *factorial_recursion(n - 1);
    return 1;
}

int trainling_zeros(int n){
    int zeros = 0;
    while(1){
        if(n%10!= 0) return zeros;
        n /= 10;
        zeros++;
    }
    return 0;
}

int trailing_zeros_opt(int n){
    int zeros = 0;
    for(int i = 5; i<n; i*=5){
        zeros += n/i;
    }
    return zeros;
}


int main()
{
    cout << factorial(5) << "\n";
    cout << factorial_recursion(5) << "\n";
    cout << factorial(12) << "\n";
    cout << trainling_zeros(factorial(12)) << "\n";
    cout << trailing_zeros_opt(12);
    return 0;
}