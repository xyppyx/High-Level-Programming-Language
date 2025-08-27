/*2353583 徐云鹏 信11*/
#include<iostream>
#include <iomanip>
#include <windows.h>
#include"cmd_console_tools.h"
#include "hanoi.h"
using namespace std;

/* ----------------------------------------------------------------------------------

	 本文件功能：
	1、存放被 hanoi_main.cpp 中根据菜单返回值调用的各菜单项对应的执行函数

	 本文件要求：
	1、不允许定义外部全局变量（const及#define不在限制范围内）
	2、允许定义静态全局变量（具体需要的数量不要超过文档显示，全局变量的使用准则是：少用、慎用、能不用尽量不用）
	3、静态局部变量的数量不限制，但使用准则也是：少用、慎用、能不用尽量不用
	4、按需加入系统头文件、自定义头文件、命名空间等

   ----------------------------------------------------------------------------------- */

static int plate[100][100] = { 0 }, num[50] = { 0 };
static int times = 1, speed = 5;


/***************************************************************************
  函数名称：wait
  功    能：根据speed，等待回车或延迟
  返 回 值：
  说    明：
***************************************************************************/
void wait()
{
    if (speed == 0)
        while (1)
            if (getchar() == '\n')return;

    Sleep(100 * (5 - speed));
    return;

}


/***************************************************************************
  函数名称：get_input
  功    能：输入盘子个数，初始柱，目标柱，延迟速度 并 初始化plate，num与times
  返 回 值：
  说    明：
***************************************************************************/
void get_input(int opt, int &n, char &src, char &tmp, char &dst)
{
    if (opt == 5)
        return;
    int _n;
    char _src, _dst;
    while (1) {
        cout << "请输入汉诺塔的层数(1-10)" << endl;
        cin >> _n;
        if (cin.good() && 1 <= _n && _n <= 10) {
            cin.ignore(1024, '\n');
            break;
        }
        cin.clear();
        cin.ignore(1024, '\n');
    }
    n = _n;

    while (1) {
        cout << "请输入起始柱(A-C)" << endl;
        cin >> _src;
        if ('a' <= _src && _src <= 'c') {
            _src -= 32;
        }
        if (cin.good() && 'A' <= _src && _src <= 'C') {
            cin.ignore(1024, '\n');
            break;
        }
        cin.clear();
        cin.ignore(1024, '\n');
    }
    src = _src;

    while (1) {
        cout << "请输入目标柱(A-C)" << endl;
        cin >> _dst;
        if ('a' <= _dst && _dst <= 'c') {
            _dst -= 32;
        }
        if (_dst == _src) {
            cout << "目标柱(" << _dst << ")不能与起始柱(" << _src << ")相同" << endl;
        }
        if (cin.good() && 'A' <= _dst && _dst <= 'C' && _dst != _src) {
            cin.ignore(1024, '\n');
            break;
        }
        cin.clear();
        cin.ignore(1024, '\n');
    }
    dst = _dst;

    //求tmp
    for (int i = 'A'; i <= 'C'; i++) {
        if (i != _src && i != _dst) {
            tmp = i;
        }
    }

    //初始化num 与 plate
    for (int i = 0; i < 3; i++)
    {
        num[i] = 0;
        for (int j = 0; j < 10; j++)
            plate[i][j] = 0;
    }
        

    if (src == 'A')
    {
        num[0] = n;
        for (int i = 0; i < n; i++)
            plate[0][i] = n - i;
    }
    else if (src == 'B')
    {
        num[1] = n;
        for (int i = 0; i < n; i++)
            plate[1][i] = n - i;
    }
    else
    {
        num[2] = n;
        for (int i = 0; i < n; i++)
            plate[2][i] = n - i;
    }

    times = 1, speed = 5;

    if (opt <= 3 || opt == 6 || opt == 7 || opt == 9)
        return;

    //输入移动速度
    while (1) {
        cout << "请输入移动速度(0-5: 0-按回车单步演示 1-延时最长 5-延时最短)" << endl;
        cin >> speed;
        if (cin.good() && 0 <= speed && speed <= 5) {
            cin.ignore(1024, '\n');
            break;
        }
        cin.clear();
        cin.ignore(1024, '\n');
    }
    return;
}


/***************************************************************************
  函数名称：num_move
  功    能：模拟栈移动三个盘子数组
  输入参数：起始柱：a    目标柱：b
  返 回 值：
  说    明：
***************************************************************************/
void num_move(char a, char b)
{
    int fir = a - 'A';
    int sec = b - 'A';
    plate[sec][num[sec]++] = plate[fir][--num[fir]];
    return;
}


/***************************************************************************
  函数名称：print_move
  功    能：将src柱最上方盘移到dst柱
  输入参数：src, dst
  返 回 值：
  说    明：
***************************************************************************/
void print_move(int opt, char src, char dst)
{
    if (opt != 7 && opt != 8 && opt != 9)
        return;
    int s = src - 'A';
    int d = dst - 'A';
    int x = 0, y = 0;
    int n = plate[s][num[s] - 1];
    //向上移动到起始柱上方一格    (dx[src - 'A'], 1 + DISTANCE + BASE_HEIGHT - num[src - 'A])   -->  (dx[src - 'A'], DISTANCE])
    for (y = DISTANCE + BASE_HEIGHT - num[s]; y >= DISTANCE; y--)
    {
        for (x = dx[s] - plate_width[n] / 2; x <= dx[s] + plate_width[n] / 2; x++)
        {
            cct_showch(x, ++y, ' ', COLOR_BLACK, 0);
            if(x == dx[s])
                cct_showch(x, y, ' ', COLOR_HYELLOW, 0);
            cct_showch(x, --y, ' ', plate_color[n], 0);
        }
        Sleep(10 * (5 - speed));
    }
    cct_showch(x, ++y, ' ', COLOR_BLACK, 0);
     
    //横向移动到目标柱上方(dx[dst - 'A'], 1 + DISTANCE)
    for (int i = dx[s]; i <= dx[d]; i++)
    {
        cct_showch(i - plate_width[n] / 2 - 1, y, ' ', COLOR_BLACK, 0);
        for (x = i - plate_width[n] / 2; x <= i + plate_width[n] / 2; x++)
        {
            cct_showch(x, y, ' ', plate_color[n], 0);    
        }
        Sleep(10 * (5 - speed));
    }

    for (int i = dx[s]; i >= dx[d]; i--)
    {
        cct_showch(i + plate_width[n] / 2 + 1, y, ' ', COLOR_BLACK, 0);
        for (x = i + plate_width[n] / 2; x >= i - plate_width[n] / 2; x--)
        {
            cct_showch(x, y, ' ', plate_color[n], 0);
        }
        Sleep(10 * (5 - speed));
    }

    //向下移动到目标柱已有盘子上方
    for (y = DISTANCE; y < 1 + DISTANCE + BASE_HEIGHT - num[d]; y++)
    {
        for (x = dx[d] - plate_width[n] / 2; x <= dx[d] + plate_width[n] / 2; x++)
        {
            cct_showch(x, --y, ' ', COLOR_BLACK, 0);
            if (x == dx[d] && y > DISTANCE)
                cct_showch(x, y, ' ', COLOR_HYELLOW, 0);
            cct_showch(x, ++y, ' ', plate_color[n], 0);
        }
        Sleep(10 * (5 - speed));
    }

    cct_setcolor();

    return;
}


/***************************************************************************
  函数名称：print_base
  功    能：打印基底
  输入参数：y
  返 回 值：
  说    明：
***************************************************************************/
void print_base(int y)
{
    cct_gotoxy(MARGIN - 2, y);
    cout << "=========================" << endl;
    cct_gotoxy(MARGIN - 2, y + 1);
    cout << "  A         B         C" << endl;
    return;
}


/***************************************************************************
  函数名称：print_pillar
  功    能：打印柱子
  输入参数：y
  返 回 值：
  说    明：
***************************************************************************/
void print_pillar()
{
    int x = MARGIN - 1;
    int y = 1 + DISTANCE + BASE_HEIGHT;
    for (int i = 0; i < 3; i++)
    {
        for (int j = 1; j <= BASE_WIDTH; j++)
        {
            cct_showch(x++, y, ' ', COLOR_HYELLOW, 0);
            Sleep(10);
        }
        x += PILLAR_WIDTH;
    }

    for (int i = 1; i <= BASE_HEIGHT; i++)
    {
        y--;
        for (int j = 0; j < 3; j++)
        {
            x = dx[j];
            cct_showch(x, y, ' ', COLOR_HYELLOW, 0);
            Sleep(10);
        }
    }

    return;
}


/***************************************************************************
  函数名称：print_plate
  功    能：在给定柱子上打印m个盘子
  输入参数：柱子编号， 盘子个数
  返 回 值：
  说    明：
***************************************************************************/
void print_plate(int m, char pillar)
{
    int x = dx[pillar - 'A'];
    int y = DISTANCE + BASE_HEIGHT;
    for (int i = m; i >= 1; i--)
    {
        x = dx[pillar - 'A'] - plate_width[i] / 2;
        for (int j = 1; j <= plate_width[i]; j++)
        {
            cct_showch(x++, y, ' ',plate_color[i], 0);
            Sleep(10);
        }
        y--;
    }
    return;
}


/***************************************************************************
  函数名称：print_parallel
  功    能：根据选项打印水平文字提示
  输入参数：opt
  返 回 值：
  说    明：
***************************************************************************/
void print_parallel(int opt)
{
    cct_setcolor();
    if (opt == 4)
    {
        cct_gotoxy(0, 1 + DISTANCE + BASE_HEIGHT + DISTANCE);
    }
    else if (opt == 8)
    {
        cct_gotoxy(0, 1 + DISTANCE + BASE_HEIGHT + DISTANCE + BASE_HEIGHT + DISTANCE);
    }
    else if (opt == 9)
    {
        cct_gotoxy(0, 1 + DISTANCE + BASE_HEIGHT + DISTANCE + BASE_HEIGHT + DISTANCE);
    }

    cout << "A:";
    if (plate[0][0] != 10)
        cout << " ";
    for (int i = 0; i < num[0]; i++)
        cout << plate[0][i] << " ";
    for (int i = 0; i < 10 - num[0]; i++)
        cout << "  ";

    cout << "B:";
    if (plate[1][0] != 10)
        cout << " ";
    for (int i = 0; i < num[1]; i++)
        cout << plate[1][i] << " ";
    for (int i = 0; i < 10 - num[1]; i++)
        cout << "  ";

    cout << "C:";
    if (plate[2][0] != 10)
        cout << " ";
    for (int i = 0; i < num[2]; i++)
        cout << plate[2][i] << " ";
    for (int i = 0; i < 10 - num[2]; i++)
        cout << "  ";
    cout << endl;
    return;
}


/***************************************************************************
  函数名称：print_vertical
  功    能：根据选项打印竖直汉诺塔
  输入参数：opt, n, src, dst
  返 回 值：
  说    明：
***************************************************************************/
void print_vertical(int opt, int n, char src, char dst)
{
    cct_setcolor();
    if (opt != 4 && opt != 8 && opt != 9)
        return;

    int t = 0;
    if (opt == 4)
    {
        t = 1 + DISTANCE;
    }
    else if (opt == 8 || opt == 9)
    {
        t = 3 + DISTANCE + BASE_HEIGHT;
    }    
    int x = MARGIN, y = t;

    for (int i = 10; i >= num[0]; i--)
        cct_gotoxy(x, y++);
    cout << "  ";
    
    for (int i = num[0] - 1; i >= 0; i--)
    {
        cct_gotoxy(x, y++);
        cout << plate[0][i];
    }

    x = MARGIN + PILLAR_WIDTH;
    y = t;
    for (int i = 10; i >= num[1]; i--)
        cct_gotoxy(x, y++);
    cout << "  ";

    for (int i = num[1] - 1; i >= 0; i--)
    {
        cct_gotoxy(x, y++);
        cout << plate[1][i];
    }

    x = MARGIN + PILLAR_WIDTH * 2;
    y = t;
    for (int i = 10; i >= num[2]; i--)
        cct_gotoxy(x, y++);
    cout << "  ";

    for (int i = num[2] - 1; i >= 0; i--)
    {
        cct_gotoxy(x, y++);
        cout << plate[2][i];
    }

    print_base(y);
    return;
}


/***************************************************************************
  函数名称：print_txt
  功    能：根据选项打印不同文字提示
  输入参数：opt, n, src, dst
  返 回 值：
  说    明：
***************************************************************************/
void print_txt(int opt, int n, char src, char dst)
{
    cct_setcolor();
    if (opt == 1)
    {
        cout << n << "# " << src << "-->" << dst << " " << endl;
    }
    else if (opt == 2)
    {
        cout << "第" << std::right << setw(4) << times++ << " 步(" << setw(2) << n << "): " << src << "-->" << dst << " " << endl;
    }
    else if (opt == 3 || opt == 4 || opt == 8)
    {
        print_parallel(opt);
    }
    else if (opt == 9)
    {
        print_parallel(opt);
        cct_gotoxy(0, 2 + DISTANCE + BASE_HEIGHT + DISTANCE + BASE_HEIGHT + DISTANCE);
        cout << "第" << std::right << setw(4) << times++ << " 步(" << setw(2) << n << "): " << src << "-->" << dst << " " << endl;
    }
    return;
}


/***************************************************************************
  函数名称：print_init
  功    能：清屏 并 输出首行提示  当opt == 5 / 6，输出图形
  输入参数：opt, n, src, dst
  返 回 值：
  说    明：
***************************************************************************/
void print_init(int opt, int n, char src, char dst)
{
    if (opt == 4)
    {
        cct_cls();
        cout << "从" << src << "移动到" << dst << "，共" << n << "层，延时设置为 " << speed << endl;
        print_parallel(opt);
        print_vertical(opt, n, src, dst);
    }
    else if (opt == 5)
    {
        cct_cls();
        print_pillar();
        Sleep(1000);
        cct_setcolor();
    }
    else if (opt == 6)
    {
        cct_cls();
        cout << "从" << src << "移动到" << dst << "，共" << n << "层" << endl;
        print_pillar();
        print_plate(n, src);
        Sleep(1000);
        cct_setcolor();
    }
    else if (opt == 7)
    {
        cct_cls();
        cout << "从" << src << "移动到" << dst << "，共" << n << "层" << endl;
        print_pillar();
        print_plate(n, src);
        print_move(opt, src, dst);
        cct_setcolor();
    }
    else if (opt == 8)
    {
        cct_cls();
        cout << "从" << src << "移动到" << dst << "，共" << n << "层，延时设置为 " << speed << endl;
        print_pillar();
        print_plate(n, src);
        print_parallel(opt);
        print_vertical(opt, n, src, dst);
        cct_setcolor();
    }
    else if (opt == 9)
    {
        cct_cls();
        cout << "从" << src << "移动到" << dst << "，共" << n << "层" << endl;
        print_pillar();
        print_plate(n, src);
        print_parallel(opt);
        print_vertical(opt, n, src, dst);
        cct_setcolor();
    }

    return;
}


/***************************************************************************
  函数名称：print_hanoi
  功    能：根据选项绘制不同汉诺塔
  输入参数：opt, n, src, tmp, dst
  返 回 值：
  说    明：
***************************************************************************/
void print_hanoi(int opt, int n, char src, char tmp, char dst)
{
    if (n == 0 || opt == 5 || opt == 6 || opt == 7)
        return;
    print_hanoi(opt, n - 1, src, dst, tmp);
    wait();
    print_move(opt, src, dst);
    num_move(src, dst);
    print_txt(opt, n, src, dst);
    print_vertical(opt, n, src, dst);
    print_hanoi(opt, n - 1, tmp, src, dst);
}


void game(int n, char src1, char tmp1, char dst1)
{
    int s = src1 - 'A';
    int t = tmp1 - 'A';
    int d = dst1 - 'A';
    char src, dst, running = true;
    while (1)
    {
        //游戏胜利
        if (num[t] == 0 && num[s] == 0)
            break;
        //输入
        while (1)
        {
            int x = 0, y = 3 + DISTANCE + BASE_HEIGHT + DISTANCE + BASE_HEIGHT + DISTANCE;
            bool in_wrong = false;
            char s_d[100];
            cct_gotoxy(x, y);
            cout << "请输入移动的柱号(命令形式：AC=A顶端的盘子移动到C，Q=退出) ：";
            cin >> s_d;
            if ((s_d[0] == 'q' || s_d[0] == 'Q') && s_d[1] == '\0')
            {
                cout << endl << "游戏结束";
                Sleep(1000);
                running = false;
                break;
            }
            if ('a' <= s_d[0] && s_d[0] <= 'c')
            {
                s_d[0] -= 32;
            }
            else if(!('A' <= s_d[0] && s_d[0] <= 'C'))
            {
                cct_showstr(x, y, erase, COLOR_BLACK, COLOR_BLACK);
                cct_setcolor();
                continue;
            }

            if ('a' <= s_d[1] && s_d[1] <= 'c')
            {
                s_d[1] -= 32;
            }
            else if (!('A' <= s_d[1] && s_d[1] <= 'C'))
            {
                cct_showstr(x, y, erase, COLOR_BLACK, COLOR_BLACK);
                cct_setcolor();
                continue;
            }
                
            if (s_d[0] == s_d[1] || s_d[2] != '\0')
            {
                cct_showstr(x, y, erase, COLOR_BLACK, COLOR_BLACK);
                cct_setcolor();
                continue;
            }

            if (num[s_d[0] - 'A'] == 0)
            {
                cout << "源柱为空";
                Sleep(1000);
                cct_showstr(x, y, erase, COLOR_BLACK, COLOR_BLACK);
                cct_showstr(x, y + 1, erase, COLOR_BLACK, COLOR_BLACK);
                cct_setcolor();
                continue;
            }

            if (num[s_d[0] - 'A'] - 1 >= 0 && num[s_d[1] - 'A'] - 1 >= 0 && plate[s_d[0] - 'A'][num[s_d[0] - 'A'] - 1] > plate[s_d[1] - 'A'][num[s_d[1] - 'A'] - 1] && num[s_d[1] - 'A'] != 0)
            {
                cout << "大盘压小盘";
                Sleep(1000);
                cct_showstr(x, y, erase, COLOR_BLACK, COLOR_BLACK);
                cct_showstr(x, y + 1, erase, COLOR_BLACK, COLOR_BLACK);
                cct_setcolor();
                continue;
            }
            cct_showstr(x, y, erase, COLOR_BLACK, COLOR_BLACK);
            src = s_d[0];
            dst = s_d[1];
            cct_setcolor();
            break;

        }

        if (running == false)
            break;
        print_move(9, src, dst);
        num_move(src, dst);
        print_vertical(9, n, src, dst);
        print_txt(9, n++, src, dst);
        
    }



    return;
}

/***************************************************************************
  函数名称：start
  功    能：根据选项调用print_hanoi函数
  输入参数：选项1 - 9
  返 回 值：
  说    明：
***************************************************************************/
void start(int opt)
{
    int n;
    char src, tmp, dst;
    get_input(opt, n, src, tmp, dst); 
    cct_setcursor(CURSOR_INVISIBLE);
    print_init(opt, n, src, dst);

    if (opt != 9)
        print_hanoi(opt, n, src, tmp, dst);
    else
        game(1, src, tmp, dst);

    while (getchar() != '\n');
    return;
}
