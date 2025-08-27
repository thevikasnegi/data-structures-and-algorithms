#include <iostream>
#include <string>
using namespace std;

void power_set(string &s, int start, string a)
{
    if (s.length() == start)
    {
        cout << a << " ";
        return;
    }
    power_set(s, start + 1, a);
    power_set(s, start + 1, a + string(1, s[start]));
}

int main()
{
    string s = "abc";
    power_set(s, 0, "");
    return 0;
}