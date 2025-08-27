/*信11 2353583 徐云鹏*/
#include<iostream>
#include<Windows.h>
#include"cmd_console_tools.h"
#include"magic_ball.h"
using namespace std;

//打印球和框架   0->无间隔  1->有间隔    2->有间隔+不清屏
void print_table(MAP map[][10], int row, int col, int opt)
{
	if (opt != 2)
		cct_cls();
	else
		opt = 1;

	cct_gotoxy(0, 0);
	cct_setcolor();
	if (opt == 0)
	{
		cout << "╔";
		for (int i = 1; i <= col; i++)
			cout << "═";
		cout << "╗" << endl;

		for (int i = 1; i <= row; i++)
		{
			cout << "║";
			for (int j = 1; j <= col; j++)
			{
				cct_setcolor(COLOR[map[i][j].color], COLOR_BLACK);
				cout << "○";
				cct_setcolor();
			}
			cout << "║" << endl;
		}

		cout << "╚";
		for (int i = 1; i <= col; i++)
			cout << "═";
		cout << "╝" << endl;
	}
	else if (opt == 1)
	{
		cout << "╔";
		for (int i = 1; i <= col - 1; i++)
			cout << "═╦";
		cout << "═╗" << endl;

		for (int i = 1; i <= row; i++)
		{
			cout << "║";
			for (int j = 1; j <= col; j++)
			{
				cct_setcolor(COLOR[map[i][j].color], COLOR_BLACK);
				cout << "○";
				cct_setcolor();
				cout << "║";
			}
			if (i == row)
				break;
			cout << endl << "╠";

			for (int j = 1; j < col; j++)
				cout << "═╬";
			cout << "═╣" << endl;
		}

		cout << endl << "╚";
		for (int i = 1; i <= col - 1; i++)
			cout << "═╩";
		cout << "═╝" << endl;
	}
}

//更新打印可消除的球  opt:0->仅替换为实心   1->依次替换为实心，十字，空格  tab:0->球间无间隔  1->有间隔
void print_eliminate(MAP map[][10], int row, int col, int opt, int tab)
{
	for (int i = 1; i <= row; i++)
		for (int j = 1; j <= col; j++)
		{
			if (map[i][j].eli)
			{
				if (tab == 0)
				{
					int x = j * 2;
					int y = i;
					cct_showstr(x, y, "  ", COLOR_BLACK);
					if (opt == 0)
					{
						cct_showstr(x, y, "●", COLOR[map[i][j].color], COLOR_BLACK);
						cct_setcolor();
					}
					else if (opt == 1)
					{
						cct_showstr(x, y, "●", COLOR[map[i][j].color], COLOR_BLACK);
						Sleep(250);
						cct_showstr(x, y, "⊕", COLOR[map[i][j].color], COLOR_BLACK);
						Sleep(250);
						cct_showstr(x, y, " ", COLOR[map[i][j].color], COLOR_BLACK);
						cct_setcolor();
					}
				}
				else if (tab == 1)
				{
					int x = 4 * j - 2;
					int y = 2 * i - 1;
					if (opt == 0)
					{
						cct_showstr(x, y, "●", COLOR[map[i][j].color], COLOR_BLACK);
						cct_setcolor();
					}
					else if (opt == 1)
					{
						cct_showstr(x, y, "●", COLOR[map[i][j].color], COLOR_BLACK);
						Sleep(250);
						cct_showstr(x, y, "⊕", COLOR[map[i][j].color], COLOR_BLACK);
						Sleep(250);
						cct_showstr(x, y, "  ", COLOR_BLACK, COLOR_BLACK);
						cct_setcolor();
					}
				}
				map[i][j].color = 0;
			}
		}
}

//打印消除项上浮
void print_swap(MAP map[][10], int row, int col)
{
	for (int j = 1; j <= col; j++)
	{
		for (int i = 1; i <= row; i++)
		{
			if (map[i][j].eli)
			{
				map[i][j].eli = false;
				map[i][j].niu = true;
				for (int k = 0; i - k > 1 && i > 1; k++)                          //i - k - 1  y2   任意
				{                                                                 //i - k      y1   黑
					int x = 4 * j - 2;
					int y1 = 2 * (i - k) - 1, y2 = 2 * (i - k - 1) - 1;
					cct_showstr(x, y2, "  ", COLOR_BLACK, COLOR_BLACK);
					if(map[i - k - 1][j].color == 0)
						cct_showstr(x, y1, "  ", COLOR_BLACK, COLOR_BLACK);
					else
					{
						cct_showstr(x, y1, "○", COLOR[map[i - k - 1][j].color], COLOR_BLACK);
						Sleep(125);
					}
					cct_setcolor();
					swap(map[i - k][j], map[i - k - 1][j]);
				}
			}
		}
	}
}

//打印补充的新值
void print_new(MAP map[][10], int row, int col)
{
	for (int i = row; i >= 1; i--)
	{
		for (int j = 1; j <= col; j++)
		{
			if (map[i][j].niu)
			{
				map[i][j].niu = false;
				map[i][j].color = rand() % 9 + 1;
				int x = 4 * j - 2;
				int y = 2 * i - 1;
				cct_showstr(x, y, "○", COLOR[map[i][j].color], COLOR_BLACK);
				Sleep(125);
				cct_setcolor();
			}
		}
	}
}

//打印可消除项
void print_potential(MAP map[][10], int row, int col)
{
	pre_deal_potential(map, row, col);
	for (int i = 1; i <= row; i++)
	{
		for (int j = 1; j <= col; j++)
		{
			int x = 4 * j - 2;
			int y = 2 * i - 1;
			if (map[i][j].pot)
			{
				cct_showstr(x, y, "◎", COLOR[map[i][j].color], COLOR_BLACK);
				cct_setcolor();
			}
			else
			{
				cct_showstr(x, y, "○", COLOR[map[i][j].color], COLOR_BLACK);
				cct_setcolor();
			}
		}
	}
}

//选项4-8启动项
void start_2(int opt, MAP map[][10])
{
	int row = 0, col = 0;
	get_input("请输入行数(5-9)：", row);
	get_input("请输入列数(5-9)：", col);
	renew_map(map, row, col, 2);
	randomize_map(map, row, col);

	if (opt == 4)
	{
		print_map("初始数组", map, row, col, -1);
		wait_for_enter("按回车键显示图形");
		print_table(map, row, col, 0);
		wait_for_enter("本小题结束，请按回车结束");
	}
	else if (opt == 5)
	{
		print_map("初始数组", map, row, col, -1);
		wait_for_enter("按回车键显示图形");
		print_table(map, row, col, 1);
		wait_for_enter("本小题结束，请按回车结束");
	}
	else if (opt == 6)
	{
		pre_deal_eliminate(map, row, col);
		if (!judge_eliminate(map, row, col))
		{
			print_table(map, row, col, 0);
			cout << "未找到初始可消除项"<<endl;
		}
		else
		{
			print_table(map, row, col, 0);
			print_eliminate(map, row, col, 0, 0);
		}
		
		wait_for_enter("本小题结束，请按回车结束", 0, TXT + 5);
	}
	else if (opt == 7)
	{
		print_table(map, row, col, 1);

		while (1)
		{
			pre_deal_eliminate(map, row, col);
			if (!judge_eliminate(map, row, col))
				break;
			else
			{
				wait_for_enter("按回车键进行消除及下落除0...", 0, BOTTOM);
				print_eliminate(map, row, col, 1, 1);
				print_swap(map, row, col);
				wait_for_enter("按回车键进行新值补充...      ", 0, BOTTOM);
				print_new(map, row, col);
			}
			renew_map(map, row, col, 0);
		}
		wait_for_enter("未找到初始可消除项,按回车键进行消除提示...", 0, BOTTOM);
		pre_deal_potential(map, row, col);
		print_potential(map, row, col);
		wait_for_enter("本小题结束，请按回车结束                   ", 0, BOTTOM);
	}
	else if (opt == 8)
	{
		print_table(map, row, col, 1);
		cct_showstr(0, TXT, "当前光标", COLOR_BLACK, COLOR_WHITE);
		cct_showstr(0, SCORE, "当前分数：0", COLOR_BLACK, COLOR_WHITE);
		cct_setcolor();
		cct_enable_mouse();
		while (1)
		{
			pre_deal_eliminate(map, row, col);
			if (!judge_eliminate(map, row, col))
				break;
			else
			{
				print_eliminate(map, row, col, 1, 1);
				print_swap(map, row, col);
				print_new(map, row, col);
			}
			renew_map(map, row, col, 0);
		}
		pre_deal_potential(map, row, col);
		print_potential(map, row, col);
		int X = 0, Y = 0, loop = 1;
		int ret, maction;
		int keycode1, keycode2;
		while (loop)
		{
			ret = cct_read_keyboard_and_mouse(X, Y, maction, keycode1, keycode2);
			int i = (Y + 1) / 2, j = (X + 2) / 4;
			if (ret == CCT_MOUSE_EVENT)
			{
				cct_gotoxy(0, TXT);
				if (1 <= i && i <= row && 1 <= j && j <= col 
					&& double(Y + 1) / 2 - i == 0 && double(X + 2) / 4 - j == 0)
				{
					cout << "[当前光标] " << IDX_R[i] << "行" << IDX_C[j] << "列    ";
				}
				else 
				{
					cout << "[当前光标] 位置非法";
					continue;
				}

				switch (maction)
				{
					case MOUSE_RIGHT_BUTTON_CLICK:
						loop = 0;
						break;
					case MOUSE_LEFT_BUTTON_CLICK:
						if (!map[i][j].pot)
						{
							cct_gotoxy(0, TXT);
							cout << "不能选择" << IDX_R[i] << "行" << IDX_C[j] << "列             ";
						}
						else 
						{
							loop = 0;
						}
						break;
					default:
						break;
				}
			}
		}
		wait_for_enter("本小题结束，请按回车结束                   ", 0, BOTTOM);
	}
}

//消除已有球，下落，补满，标记可交换球
//返回消除的个数
int game_print(MAP map[][10], int row, int col)
{
	Sleep(100);
	int score = 0;
	while (1)
	{
		pre_deal_eliminate(map, row, col);
		if (!judge_eliminate(map, row, col))
			break;
		else
		{
			score += count_eliminate(map, row, col);
			print_table(map, row, col, 2);
			print_eliminate(map, row, col, 1, 1);
			print_swap(map, row, col);
			print_new(map, row, col);
		}
		renew_map(map, row, col, 0);
	}
	pre_deal_potential(map, row, col);
	print_potential(map, row, col);
	return score;
}

//游戏初始化
void game_initialize(MAP map[][10], int& row, int& col)
{
	get_input("请输入行数(5-9)：", row);
	get_input("请输入列数(5-9)：", col);
	renew_map(map, row, col, 0);
	randomize_map(map, row, col);
	pre_deal_eliminate(map, row, col);
	pre_deal_potential(map, row, col);
	cct_cls();
	print_table(map, row, col, 1);
	game_print(map, row, col);
	cct_showstr(0, TXT, "当前光标", COLOR_BLACK, COLOR_WHITE);
	cct_showstr(0, SCORE, "当前分数：0", COLOR_BLACK, COLOR_WHITE);
	cct_setcolor();
	cct_enable_mouse();
}

//处理鼠标操作
void game_deal_mouse(MAP map[][10], int &X, int &Y, int maction, int row, int col, int &loop)
{
	int i = (Y + 1) / 2, j = (X + 2) / 4;
	cct_gotoxy(0, TXT);
	if (1 <= i && i <= row && 1 <= j && j <= col
		&& double(Y + 1) / 2 - i == 0 && double(X + 2) / 4 - j == 0)
	{
		cout << "[当前光标] " << IDX_R[i] << "行" << IDX_C[j] << "列    ";
	}
	else
	{
		cout << "[当前光标] 位置非法";
	}
	X = 0;
	Y = 0;
	switch (maction)
	{
		case MOUSE_RIGHT_BUTTON_CLICK:
			loop = 0;
			break;
		case MOUSE_LEFT_BUTTON_CLICK:
			if (!map[i][j].pot)
			{
				cct_gotoxy(0, TXT);
				cout << "不能选择" << IDX_R[i] << "行" << IDX_C[j] << "列             ";
			}
			else
			{
				X = i;
				Y = j;
			}
			break;
		case MOUSE_NO_ACTION:
		default:
			break;
	}
}

//输出分数
void game_print_score(int score)
{
	cct_gotoxy(0, SCORE);
	cout << "当前分数："<< score << "     ";
}

//游戏时间！
void game(MAP map[][10])
{
	//初始化
	int stk_x[2] = { 0 }, stk_y[2] = { 0 };
	int h1 = 0, h2 = 0;
	int row = 0, col = 0, score = 0;
	int X = 0, Y = 0, loop = 1;
	int ret, maction;	
	int keycode1, keycode2;
	game_initialize(map, row, col);

	//游戏主循环
	while (loop)
	{
		pre_deal_potential(map, row, col);
		if (!judge_potential(map, row, col))
			break;
		ret = cct_read_keyboard_and_mouse(X, Y, maction, keycode1, keycode2);
		if (ret != CCT_MOUSE_EVENT)
			continue;
		game_deal_mouse(map, X, Y, maction, row, col, loop);
		if (loop == 0)
			break;
		if (map[X][Y].pot)
		{
			if (h1 == 0)
			{
				stk_x[++h1] = X;
				stk_y[++h2] = Y;
				cct_showstr(4 * Y - 2, 2 * X - 1, "◎", COLOR[map[X][Y].color], COLOR_WHITE);
				cct_setcolor();
			}
			else if(h1 != 0)
			{
				if (!(-1 <= stk_x[h1] - X + stk_y[h2] - Y && stk_x[h1] - X + stk_y[h2] - Y <= 1))
				{
					cct_showstr(4 * stk_y[h2] - 2, 2 * stk_x[h1] - 1, "◎", COLOR[map[stk_x[h1]][stk_y[h2]].color], COLOR_BLACK);
					cct_setcolor();
					h1--;
					h2--;
					continue;
				}
				swap(map[stk_x[h1]][stk_y[h2]], map[X][Y]);
				pre_deal_eliminate(map, row, col);
				if (judge_eliminate(map, row, col))
				{
					cct_showstr(4 * Y - 2, 2 * X - 1, "◎", COLOR[map[X][Y].color], COLOR_BLACK);
					cct_showstr(4 * stk_y[h2] - 2, 2 * stk_x[h1] - 1, "◎", COLOR[map[stk_x[h1]][stk_y[h2]].color], COLOR_BLACK);
					score += game_print(map, row, col);
					game_print_score(score);
				}
				else
				{
					swap(map[stk_x[h1]][stk_y[h2]], map[X][Y]);
					cct_showstr(4 * stk_y[h2] - 2, 2 * stk_x[h1] - 1, "◎", COLOR[map[stk_x[h1]][stk_y[h2]].color], COLOR_BLACK);
					cct_setcolor();
				}
				h1--;
				h2--;
				renew_map(map, row, col, 0);
			}
		}
		
	}
	if (rand() % 10 > 5)
		color_egg();
	else
		wait_for_enter("本小题结束，请按回车结束                   ", 0, BOTTOM);
}