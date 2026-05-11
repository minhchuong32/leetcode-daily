#include <iostream>
#include <string>

using namespace std;

bool check(int n)
{
    while (n)
    {
        if (n % 2 == 0)
            return false;
        n /= 2;
    }

    return true;
}

int smallestNumber(int n)
{
    for (int i = n; i <= 100000; i++)
    {
        if (check(i))
            return i;
    }
    return 0;
}

int main()
{
    cout << smallestNumber(5);
    return 0;
}