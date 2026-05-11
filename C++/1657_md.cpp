#include <iostream>
#include <set>
#include <vector>
#include <unordered_map>
#include <algorithm>

using namespace std;

bool closeStrings(string word1, string word2)
{
    unordered_map<char, int> mp1, mp2;
    vector<int> v1, v2;
    set<char> v3, v4;
    for (auto c : word1)
        v3.insert(c);
    for (auto c : word2)
        v4.insert(c);
    for (int i = 0; i < word1.size(); i++)
        mp1[word1[i]]++;
    for (auto it : mp1)
        v1.push_back(it.second);
    for (int i = 0; i < word2.size(); i++)
        mp2[word2[i]]++;
    for (auto it : mp2)
    {
        v2.push_back(it.second);
    }

    // đảm bảo so sánh 2 vector bằng nhau không quan tâm thứ tự 
    sort(v1.begin(), v1.end());
    sort(v2.begin(), v2.end());
    return v1 == v2 && v3 == v4 && word1.size() == word2.size();
}

int main()
{
    string a = "chuong", b = "honguc";
    cout << closeStrings(a, b);
    return 0;
}