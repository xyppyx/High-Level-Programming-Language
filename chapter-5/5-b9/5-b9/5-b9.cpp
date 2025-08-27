/*信11 2353583 徐云鹏*/
#include<iostream>
using namespace std;

int main()
{
	int map[15][15] = { 0 };

	cout << "请输入9*9的矩阵，值为1-9之间" << endl;
	for (int i = 1; i <= 9; i++)
	{
		int err[15] = { 0 }, times = 0;
		for (int j = 1; j <= 9; j++)
		{
			cin >> map[i][j];
			if (cin.fail() || map[i][j] > 9 || map[i][j] < 1)
			{
				if(cin.fail())
					cin.ignore(1024, '\n');
				err[++times] = j;
				cin.clear();
			}
		}
		for (int k = 1; k <= times; k++)
		{
			while (1)
			{
				cout << "请重新输入第" << i << "行" << err[k] << "列(行列均从1开始计数)的值" << endl;
				cin >> map[i][err[k]];
				if (cin.good() && map[i][err[k]] <= 9 && map[i][err[k]] >= 1)
					break;
				if (cin.fail())
					cin.ignore(1024, '\n');
				cin.clear();
			}
		}
	}

	for (int i = 1; i <= 9; i++)
	{
		int num[15] = { 0 };
		for (int j = 1; j <= 9; j++)
		{
			num[ map[i][j] ]++;
		}
		for (int k = 1; k <= 9; k++)
		{
			if (num[k] != 1)
			{
				cout << "不是数组的解" << endl;
				return 0;
			}
		}
	}

	for (int i = 1; i <= 9; i++)
	{
		int num[15] = { 0 };
		for (int j = 1; j <= 9; j++)
		{
			num[ map[j][i] ]++;
		}
		for (int k = 1; k <= 9; k++)
		{
			if (num[k] != 1)
			{
				cout << "不是数组的解" << endl;
				return 0;
			}
		}
	}

	for (int m = 0; m <= 6; m += 3)
	{
		for (int n = 0; n <= 6; n += 3)
		{
			int num[15] = { 0 };
			for (int i = 1 + n; i <= 3 + n; i++)
			{
				for (int j = 1 + m; j <= 3 + m; j++)
				{
					num[map[i][j]]++;
				}
			}
			for (int k = 1; k <= 9; k++)
			{
				if (num[k] != 1)
				{
					cout << "不是数组的解" << endl;
					return 0;
				}
			}
		}
	}

	cout << "是数组的解" << endl;
	return 0;
}