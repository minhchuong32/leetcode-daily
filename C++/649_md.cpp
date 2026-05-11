#include <iostream>
#include <string>
#include <queue>

using namespace std;

string predictPartyVictory(string senate)
{
    queue<int> radiant;
    queue<int> dire;

    for (int i=0;i<senate.size();i++) {
        if(senate[i] == 'R') radiant.push(i);
        else dire.push(i);
    }

    while(!radiant.empty() && !dire.empty())
    {
        int r = radiant.front(); radiant.pop();
        int d = dire.front(); dire.pop();

        if(r<d)
        {
            radiant.push(r+senate.size());
        }
        else 
        {
            dire.push(d+senate.size());
        }
    }

    return radiant.empty() ? "R" : "D";
}

int main()
{
    string s = "RDD";
    cout << predictPartyVictory(s);
    return 0;
}