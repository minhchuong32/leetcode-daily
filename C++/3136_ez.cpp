#include <iostream>
using namespace std;

bool isValid(string word)
{
    bool vw = false;
    int cnt = 0;
    if(word.size() < 3) return false;
    for (int i=0;i<word.size();i++) {
        if(!(word[i] <= 'z' && word[i] >= 'a') && !(word[i] <= 'Z' && word[i] >= 'A')  && ! isdigit(word[i])) return false;
        if(isdigit(word[i])) {
            cnt++;
        }
        if(word[i] == 'u' || word[i] == 'e'|| word[i] == 'o'|| word[i] == 'a'|| word[i] == 'i' ||  word[i] == 'U' || word[i] == 'E'|| word[i] == 'O'|| word[i] == 'A'|| word[i] == 'I') {
            cnt++;
            vw = true;
        }
    }
    if(vw == true && cnt < word.size()) {
        return true;
    }
    return false;
}

int main()
{
    string res = "das";
    cout << isValid(res);
    return 0;
}
