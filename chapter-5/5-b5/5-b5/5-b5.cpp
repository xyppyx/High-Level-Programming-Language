/*徐云鹏 信11 2353583*/
#include<iostream>
using namespace std;

int main()
{
	int num[105] = { 0 }, score[1005] = { 0 };
	int amount = 0;

	cout << "请输入成绩（最多1000个），负数结束输入\n";
	for (int i = 1; i <= 1000; i++)
	{
		int x = 0;
		cin >> x;
		if (x < 0)
		{
			break;
		}
		num[x] += 1;
		score[i] = x;
		amount++;
	}

	cout << "输入的数组为:\n";
	int times = 0;
	for (int i = 1; i <= amount; i++)
	{
		if (num[score[i]] != 0)
		{
			cout << score[i]<<" ";
			times++;
		}
		if (times % 10 == 0)
		{
			cout << endl;
		}
	}
	cout << "\b\n";

	cout << "分数与人数的对应关系为:\n";
	for (int i = 100; i >= 0; i--)
	{
		if (num[i] != 0)
		{
			cout << i << " " << num[i] << endl;;
		}
	}

	return 0;
}

