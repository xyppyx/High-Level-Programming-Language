/*信11 2353583 徐云鹏*/
#include<iostream>
#include<Windows.h>
#include"cmd_console_tools.h"
#include"magic_ball.h"
using namespace std;

//打印输入提示并输入行/列
int get_input(const char* prompt, int &input)
{
	while (1)
	{
		cout << prompt << endl;
		cin >> input;
		cin.ignore(1024, '\n');
		if (5 <= input && input <= 9 && cin.good())
			break;
		cin.clear();
	}
	return input;
}

//打印回车提示并等待回车
void wait_for_enter(const char* prompt)
{
	cout << prompt;
	while (getchar() != '\n');
}

//在(x,y)处打印回车提示并等待回车
void wait_for_enter(const char* prompt, int x, int y)
{
	cct_gotoxy(x, y);
	cout << prompt;
	while (getchar() != '\n');
}

void wait_for_enter(const char* prompt, int x, int y, int times)
{
	cct_gotoxy(x, y);
	for (int i = 0; prompt[i] != '\0'; i++)
	{
		cout << prompt[i];
		Sleep(times);
	}
	if(times != 20)
		while (getchar() != '\n');
}

//随机化地图
void randomize_map(MAP map[][10], int row, int col)
{
	for (int i = 1; i <= row; i++)
		for (int j = 1; j <= col; j++)
			map[i][j].color = rand() % 9 + 1;
}


//预处理map中每个点四个方向上颜色相同的长度并赋值给map[i][j].dxy,map[i][j].eli
void pre_deal_eliminate(MAP map[][10], int row, int col)
{
	//遍历每一个点（i,j）
	for (int i = 1; i <= row; i++)
	{
		for (int j = 1; j <= col; j++)
		{
			//遍历上下左右四个方向
			for (int k = 0; k < 4; k++)
			{
				int len = 1;
				if (!(1 <= i + len * dx[k] && i + len * dx[k] <= row
					&& 1 <= j + len * dy[k] && j + len * dy[k] <= col))
				{
					map[i][j].dxy[k] = 0;
					continue;
				}
				while (map[i][j].color == map[i + len * dx[k]][j + len * dy[k]].color && map[i][j].color
					   && 1 <= i + len * dx[k] && i + len * dx[k] <= row
					   && 1 <= j + len * dy[k] && j + len * dy[k] <= col)
				{
					len++;
				}
				map[i][j].dxy[k] = --len;
			}
			if (map[i][j].dxy[0] + map[i][j].dxy[2] >= 2 || map[i][j].dxy[1] + map[i][j].dxy[3] >= 2)
				map[i][j].eli = true;
		}
	}
}

//判断map中是否有可以消除的点
bool judge_eliminate(MAP map[][10], int row, int col)
{
	bool can_eliminate = false;
	//遍历每一个点（i,j）
	for (int i = 1; i <= row; i++)
		for (int j = 1; j <= col; j++)
			if (map[i][j].dxy[0] + map[i][j].dxy[2] >= 2 || map[i][j].dxy[1] + map[i][j].dxy[3] >= 2)
				can_eliminate = true;

	return can_eliminate;
}

//获取map中可消除的点的数量
int count_eliminate(MAP map[][10], int row, int col)
{
	int can_eliminate = 0;
	//遍历每一个点（i,j）
	for (int i = 1; i <= row; i++)
		for (int j = 1; j <= col; j++)
			if (map[i][j].dxy[0] + map[i][j].dxy[2] >= 2 || map[i][j].dxy[1] + map[i][j].dxy[3] >= 2)
				can_eliminate++;

	return can_eliminate;
}

//判断map中是否有可以交换消除的点
bool judge_potential(MAP map[][10], int row, int col)
{
	bool potential = false;
	//遍历每一个点（i,j）
	for (int i = 1; i <= row; i++)
		for (int j = 1; j <= col; j++)
			if (map[i][j].pot)
				potential = true;

	return potential;
}

//预处理每个点与上下左右四个点是否可以交换，并赋值给map[i][j].pot
void pre_deal_potential(MAP map[][10], int row, int col)
{
	//遍历每一个点(i,j)
	for (int i = 1; i <= row; i++)
	{
		for (int j = 1; j <= col; j++)
		{
			//遍历上下左右四个方向
			for (int k = 0; k < 4; k++)
			{
				renew_map(map, row, col, 1);
				if (map[i][j].color == map[i + dx[k]][j + dy[k]].color)
					continue;
				if (!(1 <= i + dx[k] && i + dx[k] <= row && 1 <= j + dy[k] && j + dy[k] <= col))
					continue;
				swap(map[i][j], map[i + dx[k]][j + dy[k]]);
				pre_deal_eliminate(map, row, col);

				if (map[i][j].eli || map[i + dx[k]][j + dy[k]].eli)
				{
					map[i][j].pot = true;
					map[i + dx[k]][j + dy[k]].pot = true;
				}
				swap(map[i][j], map[i + dx[k]][j + dy[k]]);
			}
		}
	}
	pre_deal_eliminate(map, row, col);
}

void color_egg()
{
	wait_for_enter("按enter键和牢大对话.......", 0, BOTTOM + 1, 20);
	wait_for_enter("正在播放：《see you again》", 0, BOTTOM + 3, 10);
	wait_for_enter("孩子，没有能消除的球了....", 0, BOTTOM + 1, 20);
	wait_for_enter("--It's been a long day without you my friend--         ", 0, BOTTOM + 3, 10);
	wait_for_enter("只能和我一起打复活赛了....", 0, BOTTOM + 1, 20);
	wait_for_enter("--And I'll tell you all about it when I see you again--", 0, BOTTOM + 3, 10);
	wait_for_enter("我有一计..................", 0, BOTTOM + 1, 20);
	wait_for_enter("--We've come a long way from where we began--          ", 0, BOTTOM + 3, 10);
	wait_for_enter("扣1牢大帮你肘出新球.......", 0, BOTTOM + 1, 20);
	wait_for_enter("--Oh I'll tell you all about it when I see you again-- ", 0, BOTTOM + 3, 10);
	wait_for_enter("孩子，我感受到你扣的1了...", 0, BOTTOM + 1, 20);
	wait_for_enter("--When I see you again~~~--                            ", 0, BOTTOM + 3, 10);
	wait_for_enter("______What can I say?______", 0, BOTTOM + 1, 20);
	wait_for_enter("________MAMBA OUT!________", 0, BOTTOM + 1, 50);
}