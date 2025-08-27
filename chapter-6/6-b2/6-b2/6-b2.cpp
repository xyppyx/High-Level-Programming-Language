/*信11 徐云鹏 2353583*/
#include<iostream>
using namespace std;

int main()
{
	char str[81], *p;
	int mid;
	cout << "请输入一个长度小于80的字符串（回文串）" << endl;
	fgets(str, 80, stdin);
	p = str + strlen(str);
	mid = strlen(str) / 2;

	for (; p > str; p--)
		if (*p == '\n')
			*p = '\0';

	for (; p < str + mid; p++)
	{
		if (*p != *(str + strlen(str) - 1 - (p - str)))
		{
			cout<<"no"<<endl;
			return 0;
		}
	}

	cout << "yes" << endl;
	return 0;
}