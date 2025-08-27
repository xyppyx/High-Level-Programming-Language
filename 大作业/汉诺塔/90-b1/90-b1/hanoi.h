/*2353583 信11 徐云鹏*/
#pragma once

//常数项
#define BASE_WIDTH		23
#define BASE_HEIGHT		12
#define DISTANCE        3
#define MARGIN          5
#define PILLAR_WIDTH    10
const int dx[3] = { MARGIN + BASE_WIDTH / 2 - 1, MARGIN + BASE_WIDTH + PILLAR_WIDTH + BASE_WIDTH / 2 - 1, MARGIN + (BASE_WIDTH + PILLAR_WIDTH) * 2 + BASE_WIDTH / 2 - 1 };
const int plate_color[11] = { 0, COLOR_BLUE, COLOR_GREEN, COLOR_CYAN, COLOR_RED, COLOR_PINK, COLOR_YELLOW, COLOR_WHITE, COLOR_HBLUE, COLOR_HGREEN, COLOR_HCYAN };
const int plate_width[11] = { 0, 3, 5, 7, 9, 11, 13, 15, 17, 19, 21 };
const char erase[100] = { ' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ', };

//hanoi_menu.cpp中函数
int menu();

//hanoi_multiple_solutions.cpp中函数
void start(int opt);



/* ------------------------------------------------------------------------------------------------------

     本文件功能：
	1、为了保证 hanoi_main.cpp/hanoi_menu.cpp/hanoi_multiple_solutions.cpp 能相互访问函数的函数声明
	2、一个以上的cpp中用到的宏定义（#define）或全局只读（const）变量，个数不限
	3、可以参考 cmd_console_tools.h 的写法（认真阅读并体会）
   ------------------------------------------------------------------------------------------------------ */

