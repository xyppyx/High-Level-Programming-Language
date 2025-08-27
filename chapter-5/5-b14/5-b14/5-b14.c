/*信11 2353583 徐云鹏*/
/*2153562 龚文玥  2352469 左知行  2352359 陈艺龙  2353738 姜观博  2351892 陈奕炫  2353589 余墨*/
#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

#define MAX_X 10
#define MAX_Y 26

int main()
{
	int ans[12][28] = { 0 };
	int map[12][28] = { 0 };
	int dx[8] = { -1, -1, 0, 1, 1,  1,  0, -1 };
	int dy[8] = { 0,  1, 1, 1, 0, -1, -1, -1 };
	int times = 0;

	for (int i = 1; i <= MAX_X; i++)
	{
		char x[60] = {0};
		for (int j = 1; j <= 2 * MAX_Y + 1; j++)
		{
			scanf("%c", &x[j]);
			if (x[j] == ' ' || x[j] == '\n')
			{
				continue;
			}
			else if (x[j] == '*')
			{
				map[i][j / 2 + 1] = '*';
				//printf("%d %d\n", i, j / 2 + 1);
				times++;
			}
			else
				ans[i][j / 2 + 1] += x[j] - '0';
		}
	}
	if (times != 50)
	{
		printf("错误1\n");
		return 0;
	}

	

	for (int i = 1; i <= MAX_X; i++)
	{
		for (int j = 1; j <= MAX_Y; j++)
		{
			if (map[i][j] >= '*')
			{
				for (int k = 0; k < 8; k++)
					map[i + dx[k]][j + dy[k]]++;
			}
		}
	}

	for (int i = 1; i <= MAX_X; i++)
	{
		for (int j = 1; j <= MAX_Y; j++)
		{
			if (map[i][j] < '*' && map[i][j] != ans[i][j])
			{
				printf("错误2\n");
				return 0;
			}
		}
	}


	printf("正确\n");

	return 0;
}

