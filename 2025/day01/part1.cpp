#include <bits/stdc++.h>
using namespace std;

int main()
{
	int dial = 50, result = 0;
	string str;
	while(cin >> str && !cin.eof())
	{
		if (str.front() == 'L')
		{
			string num;
			while(str.size() > 1)
			{
				num = str.back() + num;
				str.pop_back();
			}
			dial -= stoi(num);
			while (dial < 0)
			{
				dial += 100;
			}
		}
		else
		{
			string num;
			while(str.size() > 1)
			{
				num = str.back() + num;
				str.pop_back();
			}
			dial += stoi(num);
			while (dial >= 100)
			{
				dial -= 100;
			}
		}
		result += (dial == 0);
		// cout << dial << '\n';
	}
	cout << result << '\n';
}