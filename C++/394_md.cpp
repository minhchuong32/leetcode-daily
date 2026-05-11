#include <iostream>
#include <vector> 
#include <string>
#include <stack>

using namespace std;

// string decodeString(string s) {
//     // 2 stack num(luu so lan lap chuoi con); stack str luu chuoi hien tai
//     stack<int> countStack;
//     stack<string> strStack;

//     int currNum = 0;
//     string currString = "";

//     for (int i=0;i<s.size();i++) {
//         if(isdigit(s[i])) 
//         {
//             currNum = currNum * 10 + (s[i] - '0');
//         }
//         else if(s[i] == '[') 
//         {
//             countStack.push(currNum);
//             strStack.push(currString);
//             currNum = 0;
//             currString = "";
//         }
//         else if(s[i] == ']')
//         {
//             int loopCount = countStack.top(); countStack.pop();

//             string prevString = strStack.top(); 
//             strStack.pop();

//             for (int i=0;i<loopCount;i++) {
//                 prevString += currString;
//             }

//             currString = prevString;
//         }
//         else 
//         {
//             currString += s[i];
//         }

//     }
//     return currString;
// }


string decodeString(string s) {
   stack<string> str;
   stack<int> count;
   string res = "";
   int cnt = 0;
   for (int i=0;i<s.size();i++) {
    if(isdigit(s[i]))
    {
        cnt = cnt * 10 + (s[i] - '0');
    }
    else if(s[i] == '[')
    {
    // start new substring: reset str, cnt 
    str.push(res);
    count.push(cnt);
    cnt = 0;    
    res = "";
    }
    else if (s[i] == ']')
    {
        // start loop substring
        string subStr = str.top(); str.pop();
        int cntLoop = count.top(); count.pop();

        for (int i=0;i<cntLoop;i++) {
            subStr += res;
        }
        res = subStr;
    }
    else 
    {
        res += s[i];
    }
   }
   return res;
}

int main() {
    string s = "3[a2[c]]";
    cout << decodeString(s);
    return 0;
}