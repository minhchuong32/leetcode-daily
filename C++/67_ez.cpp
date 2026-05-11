#include <iostream>
#include <string>
#include <math.h>

using namespace std;

string convertBin(int a)
{
    string bin = "";
    while (a)
    {
        bin = (to_string(a % 2) + bin);
        a /= 2;
    }
    return bin;
}
// string addBinary(string a, string b)
// {
//      string res = "";
//     int nho = 0;
//     int m = a.size(), n = b.size();
//     if (m > n)
//         b.insert(0, m - n, '0');
//     if (n > m)
//         a.insert(0, n - m, '0');

//     for (int i = a.size() - 1; i >= 0; i--)
//     {
//         int kq = (a[i] - '0') + (b[i] - '0');
//         if (kq == 2)
//         {
//             if (nho)
//             {
//                 kq = 1;
//             }
//             else
//             {
//                 kq = 0;
//             }
//             nho = 1;
//         }
//         else {
//             kq += nho;
//             if (kq == 2)
//             {
//                 kq = 0;
//                 nho = 1;
//             }
//         }
//         res = (to_string(kq) + res);
//         cout << res << endl;
//     }
//     if (nho)
//     {
//         res = to_string(nho) + res;
//     }
//     return res;
// }

string addBinary(string a, string b)
{
     string res = "";
    int nho = 0;
    int m = a.size(), n = b.size();
    if (m > n)
        b.insert(0, m - n, '0');
    if (n > m)
        a.insert(0, n - m, '0');

    for (int i = a.size() - 1; i >= 0; i--)
    {
        int kq = (a[i] - '0') + (b[i] - '0') + nho;
        if (kq == 3)
        {
            nho = 1;
            kq = 1;
        }
        else if (kq == 2) {
            kq = 0;
            nho = 1;
        }
        else if (kq == 1) {
            kq = 1;
            nho = 0;
        }
        else {
            kq = 0;
            nho = 0;
        }
        res = (to_string(kq) + res);
        cout << res << endl;
    }
    if (nho)
    {
        res = to_string(nho) + res;
    }
    return res;
}

int main()
{
    string a = "011";
    string b = "011";
    cout << addBinary(a,b);

    return 0;
}