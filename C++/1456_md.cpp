#include <iostream>
#include <vector>

using namespace std;

int countVowelsLetter(string s)
{
    string vowels = "ueoai";
    int cnt = 0;
    for (int i = 0; i < s.size(); i++)
    {
        if (vowels.find(s[i]) != string::npos)
            ++cnt;
    }
    return cnt;
}

// int maxVowels(string s, int k) {
//     int l=0, r=l+k-1;
//     int max_count=0;
//     for (int i=r;i<s.size();i++) {
//         int cnt = countVowelsLetter(s.substr(l,k));
//         if(cnt > max_count) max_count = cnt;
//         l++;
//     }
//     return max_count;
// }



// sliding windown
// bool isVowels(char c)
// {
//     string vowels = "ueoai";
//     return vowels.find(c) != string::npos;
// }

// void maxVowels(string s, int k)
// {
//     int l = 0, r = l + k - 1, max_cnt = 0;
//     auto isVowels = [](char c) {
//         return c == 'u' || c == 'e' || c == 'o' || c == 'a' || c == 'i';
//     };

//     for (int i = l; i <= r; i++)
//     {
//         if (isVowels(s[i]))
//             ++max_cnt;
//     }

//     int cnt = max_cnt;
//     for (int i = r + 1; i < s.size(); i++)
//     {
//         ++l;
//         if (isVowels(s[i]))
//             ++cnt;
//         // ki tu dang truoc
//         if (isVowels(s[l-1]))  
//             --cnt;
//         if (cnt > max_cnt)
//             max_cnt = cnt;
//     }
//     cout << max_cnt;
// }


// sliding windown
void maxVowels(string s, int k) {
    int max_cnt = 0, cnt = 0;
    
    auto isVowel = [](char c) {
        return  c == 'u' || c == 'e' || c == 'o' || c == 'a' || c == 'a' || c == 'i';
    };

    for (int i=0;i<s.size();i++) {
        if(isVowel(s[i])) ++cnt;
        // before character (s[i-k]) is vowel -> decrease var count 
        if(i>=k && isVowel(s[i-k])) --cnt;
        if(cnt>max_cnt) max_cnt = cnt;
    }

    cout << max_cnt;
}
int main()
{
    string s = "tnfazcwrryitgacaabwm";
    int k = 4;
    maxVowels(s, k);
}