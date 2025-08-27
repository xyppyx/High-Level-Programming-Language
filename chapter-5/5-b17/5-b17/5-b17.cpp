/*信11 徐云鹏 2353583*/
#include<iostream>
using namespace std;

static const char other[] = "!@#$%^&*-_=+,.?";

char create(int kind)
{
	if (kind == 1)
	{
		return char('A' + rand() % 26);
	}
	else if (kind == 2)
	{
		return char('a' + rand() % 26);
	}
	else if (kind == 3)
	{
		return char('0' + rand() % 10);
	}
	else
	{
		return other[rand() % 15];
	}
}

int main()
{
	int length, opt[5] = { 0 };
	int daxie, xiaoxie, shuzi, qita;
	cout << "请输入密码长度(12-16)， 大写字母个数(≥2)， 小写字母个数(≥2)， 数字个数(≥2)， 其它符号个数(≥2)" << endl;
	cin >> length >> opt[1] >> opt[2] >> opt[3] >> opt[4];
	daxie = opt[1];
	xiaoxie = opt[2];
	shuzi = opt[3];
	qita = opt[4];
	if (cin.fail())
	{
		cout << "输入非法" << endl;
		return 0;
	}
	else if (!(12 <= length && length <= 16))
	{
		cout << "密码长度[" << length << "]不正确" << endl;
		return 0;
	}
	else if (opt[1] < 2 || opt[1] > length)
	{
		cout << "大写字母个数[" << opt[1] << "]不正确" << endl;
		return 0;
	}
	else if (opt[2] < 2 || opt[2] > length)
	{
		cout << "小写字母个数[" << opt[2] << "]不正确" << endl;
		return 0;
	}
	else if (opt[3] < 2 || opt[3] > length)
	{
		cout << "数字个数[" << opt[3] << "]不正确" << endl;
		return 0;
	}
	else if (opt[4] < 2 || opt[4] > length)
	{
		cout << "其他字符个数[" << opt[4] << "]不正确" << endl;
		return 0;
	}
	else if (opt[1] + opt[2] + opt[3] + opt[4] > length)
	{
		cout << "所有字符类型之和[" << opt[1] << "+" << opt[2] << "+" << opt[3] << "+" << opt[4] << "]大于总密码长度[" << length << "]" << endl;
		return 0;
	}

	cout << length << " ";
	for (int i = 1; i <= 4; i++)
		cout << opt[i] << " ";
	cout << endl;
	int fixed = opt[1] + opt[2] + opt[3] + opt[4];
	for (int i = 1; i <= 10; i++)
	{
		opt[1] = daxie;
		opt[2] = xiaoxie;
		opt[3] = shuzi;
		opt[4] = qita;
		char ans[20] = { '\0' };
		int kind;
		for (int j = 0; j < fixed; j++)
		{
			while (1)
			{
				kind = rand() % 4 + 1;
				if (opt[kind] != 0)
				{
					opt[kind]--;
					break;
				}
			}
			ans[j] = create(kind);
		}

		for (int j = fixed; j < length; j++)
		{
			kind = rand() % 4 + 1;
			ans[j] = create(kind);
		}

		cout << ans << endl;
	}


	return 0;
}