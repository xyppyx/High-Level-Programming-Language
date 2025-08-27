/*信11 2353583 徐云鹏*/
#include<iostream>
#include"cmd_console_tools.h"
#include"magic_ball.h"
using namespace std;

//更新map数组状态  0->全部清0  1->除pot全部清0    2->全部+颜色清0
void renew_map(MAP map[][10], int row, int col, int opt)
{
	for (int i = 0; i < 10; i++)
	{
		for (int j = 0; j < 10; j++)
		{
			if(opt == 2)
				map[i][j].color = 0;
			map[i][j].eli = false;
			if(opt != 1)
				map[i][j].pot = false;
			map[i][j].niu = false;
			for (int k = 0; k < 4; k++)
				map[i][j].dxy[k] = 0;
		}
	}
}

//打印提示 与 数组
//参数：-1->不标色  0->对0标色  1->对补充数标色   2->对可交换数标色
void print_map(const char * prompt, MAP map[][10], int row, int col, int opt)
{
	cout << prompt << endl;
	cout << "  |  ";
	for (int i = 1; i <= col; i++)
		cout << IDX_C[i] << "  ";
	cout << endl;

	for (int i = 1; i <= 3 * col + 3; i++)
		if (i == 3)
			cout << '+';
		else
			cout << '-';
	cout << endl;

	for (int i = 1; i <= row; i++)
	{
		cout << IDX_R[i] << " |  ";
		for (int j = 1; j <= col; j++)
		{
			if (opt == 0 && map[i][j].color == 0)
				cct_setcolor(COLOR_HYELLOW, COLOR_BLACK);
			else if (opt == 1 && map[i][j].niu)
			{
				cct_setcolor(COLOR_HYELLOW, COLOR_BLACK);
				map[i][j].niu = false;
			}
			else if(opt == 2 && map[i][j].pot)
				cct_setcolor(COLOR_HYELLOW, COLOR_BLACK);
			cout << map[i][j].color;
			cct_setcolor();
			cout << "  ";
		}
		cout << endl;
	}
	cout << endl;
}

//标色可消除的球
void print_eliminate(MAP map[][10], int row, int col)
{
	
	if (!judge_eliminate(map, row, col))
	{
		cout << "初始已无可消除项" << endl;
		return;
	}

	cout << "初始可消除项（不同色标识）" << endl;
	cout << "  |  ";
	for (int i = 1; i <= col; i++)
		cout << IDX_C[i] << "  ";
	cout << endl;

	for (int i = 1; i <= 3 * col + 3; i++)
		if (i == 3)
			cout << '+';
		else
			cout << '-';
	cout << endl;

	for (int i = 1; i <= row; i++)
	{
		cout << IDX_R[i] << " |  ";
		for (int j = 1; j <= col; j++)
		{
			if (map[i][j].eli)
				cct_setcolor(COLOR[map[i][j].color], COLOR_BLACK);
			cout << map[i][j].color;
			cct_setcolor();
			cout << "  ";
		}
		cout << endl;
	}
	cout << endl;
}

//打印消除 下落 0/随机数（参数0/1）替换后的数组
void print_fall(MAP map[][10], int row, int col, int opt)
{
	//将所有可消除点变为0 / 将所有0变成随机数
	for (int i = row; i >= 1; i--)
	{
		for (int j = 1; j <= col; j++)
		{
			if (map[i][j].eli && opt == 0)
			{
				map[i][j].color = 0;
				map[i][j].eli = false;
				map[i][j].niu = true;
			}
			if (map[i][j].color == 0 && opt == 1)
			{
				map[i][j].color = rand() % 9 + 1;
			}
		}
	}
	if (opt == 1)
	{
		print_map("新值填充后的数组（不同色标识）：", map, row, col, 1);
		return;
	}
	//将所有0上浮
	for (int i = 1; i <= row; i++)
	{
		for (int j = 1; j <= col; j++)
		{
			if (map[i][j].color == 0 && i > 1)
			{
				for (int k = 0; i - k > 1; k++)
					swap(map[i - k][j], map[i - k - 1][j]);
			}
		}
	}
	print_map("下落除0后的数组（不同色标识）：", map, row, col, 0);
}

//选项1-3启动项
void start_1(int opt, MAP map[][10])
{
	//初始化
	int row = 0, col = 0;
	get_input("请输入行数(5-9)：", row);
	get_input("请输入列数(5-9)：", col);
	renew_map(map, row, col, 0);
	randomize_map(map, row, col);
	print_map("初始数组", map, row, col, -1);

	if (opt == 1)
	{
		wait_for_enter("按回车键进行寻找初始可消除项的操作...");
		pre_deal_eliminate(map, row, col);
		print_eliminate(map, row, col);
	}
	else if (opt == 2 || opt == 3)
	{
		while (1)
		{
			wait_for_enter("按回车键进行寻找初始可消除项的操作...");
			pre_deal_eliminate(map, row, col);
			print_eliminate(map, row, col);
			if (!judge_eliminate(map, row, col))
				break;
			wait_for_enter("按回车键进行下落除0操作...");
			print_fall(map, row, col, 0);
			wait_for_enter("按回车键进行新值补充...");
			print_fall(map, row, col, 1);
			if (!judge_eliminate(map, row, col))
				break;
			renew_map(map, row, col, 0);
		}
		if (opt == 2)
		{
			wait_for_enter("本小题结束，请按回车结束");
			return;
		}
		pre_deal_potential(map, row, col);
		print_map("可选择的消除提示（不同色标识）", map, row, col, 2);
	}

	wait_for_enter("本小题结束，请按回车结束");
}