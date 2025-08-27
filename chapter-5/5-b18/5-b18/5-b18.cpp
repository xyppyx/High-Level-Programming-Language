/*–≈11 –Ï‘∆≈Ù 2353583*/
#include<iostream>
using namespace std;

static const char other[] = "!@#$%^&*-_=+,.?";

int ide(char x)
{
	if ('A' <= x && x <= 'Z')
	{
		return 1;
	}
	else if ('a' <= x && x <= 'z')
	{
		return 2;
	}
	else if ('0' <= x && x <= '9')
	{
		return 3;
	}
	else
	{
		for (int i = 0; i < 15; i++)
			if (other[i] == x)
				return 4;
	}
	return 0;
}

int main()
{
	while (getchar() != '\n');
	int length, daxie, xiaoxie, shuzi, qita, opt[5] = { 0 };
	cin>> length >> daxie >> xiaoxie >> shuzi >> qita;
	opt[1] = daxie;
	opt[2] = xiaoxie;
	opt[3] = shuzi;
	opt[4] = qita;

	bool flag = true;
	if (cin.fail() || length < 12 || length > 16)
		flag = false;
	for (int i = 1; i <= 4; i++)
		if (opt[i] < 2)
			flag = false;

	for (int i = 1; i <= 10; i++)
	{
		int kind[5] = { 0, 0, 0, 0, 0 }, sum = 0, j = 0;
		char num[20] = { '\0' };
		cin >> num;

		while (num[j] != '\0')
			kind[ ide( num[j++] ) ]++;

		for (int k = 1; k <= 4; k++)
			sum += kind[k];

		if (sum != length || kind[0] != 0)
			flag = false;

		for (int k = 1; k <= 4; k++)
			if (kind[k] < opt[k])
				flag = false;
	}

	if (flag)
	{
		cout << "’˝»∑" << endl;
	}
	else
	{
		cout << "¥ÌŒÛ" << endl;
	}

	return 0;
}