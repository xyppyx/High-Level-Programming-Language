/*信11 徐云鹏 2353583*/
#include<iostream>
using namespace std;

int main()
{
	unsigned int ans = 0;
	char str[33], *p = str;
	cout << "请输入一个0/1组成的字符串，长度不超过32" << endl;
	cin >> str;
	for (; p - str < strlen(str) ; p++)
	{
		ans *= 2;
		ans += (*p - '0');
	}

	cout << ans << endl;

	return 0;
}