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
			int inc = stoi(num);
			while(inc--)
			{
				dial--;
				if (dial < 0)
				{
					dial = 99;
				}
				result += (dial == 0);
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
			int inc = stoi(num);
			while(inc--)
			{
				dial++;
				if (dial == 100)
				{
					dial = 0;
				}
				result += (dial == 0);
			}
		}
	}
	cout << result << '\n';
}