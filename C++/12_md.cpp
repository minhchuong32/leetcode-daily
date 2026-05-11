#include <vector>
#include <map>
#include <string>
using namespace std;

int stringToNum(string s)
{
    map<char, int> mp = {{'I', 1}, {'V', 5}, {'X', 10}, {'L', 50}, {'C', 100}, {'D', 500}, {'M', 1000}};
    int res = mp[s[s.size() - 1]];
    for (int i = s.size() - 1; i > 0; i--)
    {
        if (mp[s[i - 1]] < mp[s[i]])
        {
            res -= mp[s[i - 1]];
        }
        else
        {
            res += mp[s[i - 1]];
        }
    }
    return res;
}

string intToRoman(int num)
{
    // Bảng giá trị La Mã và ký hiệu tương ứng
    vector<pair<int, string>> roman = {
        {1000, "M"},
        {900, "CM"},
        {500, "D"},
        {400, "CD"},
        {100, "C"},
        {90, "XC"},
        {50, "L"},
        {40, "XL"},
        {10, "X"},
        {9, "IX"},
        {5, "V"},
        {4, "IV"},
        {1, "I"}};

    string result = "";

    // Lặp qua từng giá trị từ lớn đến nhỏ
    for (auto &[value, symbol] : roman)
    {
        // Chừng nào còn trừ được value ra khỏi num
        while (num >= value)
        {
            result += symbol; // Thêm ký hiệu Roman tương ứng
            num -= value;     // Giảm giá trị num
        }
    }

    return result;
}
int main()
{

    string s = "MCMXCIV";
    return 0;
}
