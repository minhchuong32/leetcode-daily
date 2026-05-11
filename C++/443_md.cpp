#include <iostream>
#include <vector>
#include <string>

using namespace std;

void compress(vector<char> &chars)
{
	if (chars.size() == 1)
		cout << chars.size();
	vector<char> chars_c = chars;
	chars.clear();
	int cnt = 0;

	for (int i = 0; i < chars_c.size(); i++)
	{
		while (i + 1 < chars_c.size() && chars_c[i] == chars_c[i + 1])
		{
			cnt++;
			i++;
		}

		cnt++;
		chars.push_back(chars_c[i]);

		// 1 char 
		if (cnt == 1)
		{
			cnt = 0;
			continue;
		}

		// more char
		// convert each num to char : 12 -> "21" -> '1','2'  -> push to chars
		string s = "";
		// cnt = "12"
		while (cnt)
		{
			int n = cnt % 10;
			s += (n + '0');
			cnt /= 10;
		}
		// push reverse : s = "21"
		for (int i = s.size() - 1; i >= 0; i--)
		{
			chars.push_back(s[i]);
		}
		cnt = 0;
	}

	for (auto c : chars)
		cout << c;
}


int main()
{
	vector<char> v;
	string s;
	cin >> s;
	for (char c : s)
	{
		v.push_back(c);
	}
	compress(v);
	return 0;
}
