#include <iostream>
#include <cmath>
using namespace std;

int is_prime(int a)
{
    int d = sqrt(a);
    while (d > 1)
    {
        if (a % d == 0)
            return false;
        d--;
    }
    return true;
}

int is_prime_opt(int a)
{
    if (a == 2 || a == 3)
        return true;
    if (a % 2 == 0 || a % 3 == 0)
        return false;
    for (int i = 5; i * i <= a; i += 6)
    {
        if (a % i == 0 || a % (i + 2) == 0)
            return false;
    }
    return true;
}

void prime_factors(int a)
{
    for (int i = 2; i < a; i++)
    {
        if (is_prime_opt(i))
        {
            int x = i;
            while (a % x == 0)
            {
                cout << i << " ";
                x *= i;
            }
        }
    }
    cout << "\n";
}

void prime_factors_opt(int a)
{
    if (a <= 1)
        return;
    while (a % 2 == 0)
    {
        cout << 2 << " ";
        a /= 2;
    }
    while (a % 3 == 0)
    {
        cout << 3 << " ";
        a /= 3;
    }
    for (int i = 5; i * i <= a; i += 6)
    {
        while (a % i == 0)
        {
            cout << i << " ";
            a /= i;
        }
        while (a % (i + 2) == 0)
        {
            cout << i + 2 << " ";
            a /= i + 2;
        }
    }
    cout << "\n";
}

void all_divisors(int a)
{
    for (int i = 1; i < a; i++)
    {
        if (a % i == 0)
            cout << i << " ";
    }
    cout << "\n";
}

void all_divisors_opt(int a)
{
    for (int i = 1; i * i < a; i++)
    {
        if (a % i == 0)
        {
            cout << i << " ";
            if (i != a / i)
                cout << a / i << " ";
        }
    }
    cout << "\n";
}

void all_diviosrs_opt_sorted(int a){
 int i;
 for (i = 1; i * i <= a; i++)
    {
        if (a % i == 0)
        {
            cout << i << " ";
        }
    }
 for (; i > 0; i--)
    {
        if (a % i == 0 && i != a / i)
        {
            cout << a / i << " ";
        }
    }
    cout << "\n";
}

int main()
{
    // cout << is_prime(7) << "\n";
    // cout << is_prime(9) << "\n";
    // cout << is_prime(67) << "\n";
    // prime_factors(12);
    // prime_factors_opt(12);
    // prime_factors_opt(450);
    // all_divisors(15);
    all_divisors_opt(15);
    all_diviosrs_opt_sorted(15);
    return 0;
}