/*徐云鹏 信11 2353583*/
#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

int main()
{
	int num[105] = { 0 }, score[1005] = { 0 };
	int amount = 0;

	printf("请输入成绩（最多1000个），负数结束输入\n");
	for(int i = 1; i <= 1000; i++)
	{
		int x = 0;
		scanf("%d", &x);
		if (x < 0)
		{
			break;
		}
		num[x] += 1;
		score[i] = x;
		amount++;
	}

	printf("输入的数组为:\n");
	int times = 0;
	for (int i = 1; i <= amount; i ++)
	{
		if (num[score[i]] > 0)
		{
			printf("%d ", score[i]);
			times++;
		}
		if (times % 10 == 0)
		{
			printf("\n");
		}
	}
	printf("\b\n");

	printf("分数与人数的对应关系为:\n");
	for (int i = 100; i >= 0; i--)
	{
		if (num[i] != 0)
		{
			printf("%d %d\n", i, num[i]);
		}
	}

	return 0;
}

