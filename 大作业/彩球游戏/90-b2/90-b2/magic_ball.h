#pragma once
//常数项
const char IDX_R[] = { 0, 'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I' };  //行标
const char IDX_C[] = { 0, '1', '2', '3', '4', '5', '6', '7', '8', '9' };  //列标
const int dx[4] = { -1, 0, 1, 0 };  //行的移动步数
const int dy[4] = { 0, 1, 0, -1 };  //列的移动步数
const int COLOR[10] = { 0, COLOR_BLUE, COLOR_GREEN, COLOR_CYAN, COLOR_RED, COLOR_PINK, COLOR_YELLOW, COLOR_WHITE, COLOR_HYELLOW, COLOR_HRED };
#define BOTTOM 22
#define SCORE 21
#define TXT  20

//结构体
struct MAP {
	int color = 0;
	int dxy[4] = { 0, 0, 0, 0 };//上下左右四个方向颜色相同的长度
	bool eli = false;//能否被消除
	bool pot = false;//是否可移动
	bool niu = false;//是否是新增
};

//magic_ball_menu中函数
int menu();

//magic_ball-base中函数
void start_1(int opt,MAP map[][10]);
void renew_map(MAP map[][10], int row, int col, int opt);
void print_map(const char* prompt, MAP map[][10], int row, int col, int opt);

//magic_ball_graph中函数
void start_2(int opt, MAP map[][10]);
void game(MAP map[][10]);

//magic_ball_tools中函数
void randomize_map(MAP map[][10], int row, int col);
void pre_deal_eliminate(MAP map[][10], int row, int col);
void pre_deal_potential(MAP map[][10], int row, int col);
bool judge_eliminate(MAP map[][10], int row, int col);
bool judge_potential(MAP map[][10], int row, int col);
int count_eliminate(MAP map[][10], int row, int col);
int get_input(const char* prompt, int& input);
void wait_for_enter(const char* prompt);
void wait_for_enter(const char* prompt, int x, int y);
void color_egg();