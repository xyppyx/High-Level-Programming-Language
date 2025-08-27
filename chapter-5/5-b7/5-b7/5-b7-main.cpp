#include "5-b7.h"
#include <iostream>
#include <iomanip>
#include <cstdio>
#include <conio.h>
#include <windows.h>
using namespace std;

int plate1[10] = { 0 }, plate2[10] = { 0 }, plate3[10] = { 0 };
int times = 1, num1 = 0, num2 = 0, num3 = 0;
static int move_speed = 0;
static int show_inner = 0;

//控制光标移动（标题->纵向A->纵向B->纵向C->内部->标题）   基底
//坐标        (0,0) (5,10) (15,10) (25,10) (0,15) (0,0)   (3,20)

//move_speed == 0, 等待enter
void wait_enter()
{
    if (move_speed == 0)
        while (1)
            if (getchar() == '\n')return;

    Sleep(100 * (5 - move_speed));
    return;
    
}

//打印内部数组
void print_inner(int n, char src, char dst)
{
    cct_gotoxy(0, 25);
    cout << "第" << std::right << setw(4) << times++ << " 步(" << setw(2) << n << "): " << src << "-->" << dst << " ";
    printf("A:");
    if (plate1[0] != 10)
        printf(" ");
    for (int i = 0; i < num1; i++)
        printf("%d ", plate1[i]);
    for (int i = 0; i < 10 - num1; i++)
        printf("  ");

    printf("B:");
    if (plate2[0] != 10)
        printf(" ");
    for (int i = 0; i < num2; i++)
        printf("%d ", plate2[i]);
    for (int i = 0; i < 10 - num2; i++)
        printf("  ");

    printf("C:");
    if (plate3[0] != 10)
        printf(" ");
    for (int i = 0; i < num3; i++)
        printf("%d ", plate3[i]);
    for (int i = 0; i < 10 - num3; i++)
        printf("  ");
    return;
}

//打印塔底
void print_base()
{
    cct_gotoxy(3, 21);
    cout << "=========================" << endl;
    cct_gotoxy(3, 22);
    cout << "  A         B         C"   << endl;
    return;
}

//栈模拟移动
void num_move(char a, char b)
{
    int fir = a - 'A' + 1;
    int sec = b - 'A' + 1;

    if (fir == 1 && sec == 2)
    {
        plate2[num2++] = plate1[--num1];
    }
    else if (fir == 1 && sec == 3)
    {
        plate3[num3++] = plate1[--num1];
    }
    else if (fir == 2 && sec == 1)
    {
        plate1[num1++] = plate2[--num2];
    }
    else if (fir == 2 && sec == 3)
    {
        plate3[num3++] = plate2[--num2];
    }
    else if (fir == 3 && sec == 1)
    {
        plate1[num1++] = plate3[--num3];
    }
    else if (fir == 3 && sec == 2)
    {
        plate2[num2++] = plate3[--num3];
    }
    return;
}

//绘制纵向移动
void print_ver()
{
    int x = 5, y = 10;
    for (int i = 10; i >= num1; i--)
        cct_gotoxy(x, y++);
        cout << "  ";

    for (int i = num1 - 1; i >= 0; i--)
    {
        cct_gotoxy(x, y++);
        cout << plate1[i];
    }

    x = 15, y = 10;
    for (int i = 10; i >= num2; i--)
        cct_gotoxy(x, y++);
        cout << "  ";

    for (int i = num2 - 1; i >= 0; i--)
    {
        cct_gotoxy(x, y++);
        cout << plate2[i];
    }

    x = 25, y = 10;
    for (int i = 10; i >= num3; i--)
        cct_gotoxy(x, y++);
        cout << "  ";

    for (int i = num3 - 1; i >= 0; i--)
    {
        cct_gotoxy(x, y++);
        cout << plate3[i];
    }
    return;
}

//初始化
void print_init(int n, char src, char dst)
{
    print_ver();
    print_base();
    if(show_inner)
        print_inner(n, src, dst);
    return;
}

//递归n层绘制移动
void start_print(int n, int src, int tmp, int dst)
{
    if (n == 0)
        return;

    start_print(n - 1, src, dst, tmp);

    print_base();

    num_move(src, dst);

    if (show_inner)
    {
        wait_enter();
        print_inner(n, src, dst);
    }

    wait_enter();
    print_ver();

    start_print(n - 1, tmp, src, dst);
}

int main()
{
    int n;
    //  起始 目标 中间
    char src, dst, tmp;

    //输入层数
    while (1) {
        cout << "请输入汉诺塔的层数(1-10)" << endl;
        cin >> n;
        if (cin.good() && 1 <= n && n <= 10) {
            cin.ignore(1024, '\n');
            break;
        }
        cin.clear();
        cin.ignore(1024, '\n');
    }

    //输入起始柱
    while (1) {
        cout << "请输入起始柱(A-C)" << endl;
        cin >> src;
        if ('a' <= src && src <= 'c') {
            src -= 32;
        }
        if (cin.good() && 'A' <= src && src <= 'C') {
            cin.ignore(1024, '\n');
            break;
        }
        cin.clear();
        cin.ignore(1024, '\n');
    }
    
    //输入目标柱
    while (1) {
        cout << "请输入目标柱(A-C)" << endl;
        cin >> dst;
        if ('a' <= dst && dst <= 'c') {
            dst -= 32;
        }
        if (dst == src) {
            cout << "目标柱(" << dst << ")不能与起始柱(" << src << ")相同" << endl;
        }
        if (cin.good() && 'A' <= dst && dst <= 'C' && dst != src) {
            cin.ignore(1024, '\n');
            break;
        }
        cin.clear();
        cin.ignore(1024, '\n');
    }

    //转大写
    for (int i = 'A'; i <= 'C'; i++) {
        if (i != src && i != dst) {
            tmp = i;
        }
    }

    //初始化 num 与 plate
    if (src == 'A')
    {
        num1 = n;
        for (int i = 0; i < n; i++)
            plate1[i] = n - i;
    }
    else if (src == 'B')
    {
        num2 = n;
        for (int i = 0; i < n; i++)
            plate2[i] = n - i;
    }
    else
    {
        num3 = n;
        for (int i = 0; i < n; i++)
            plate3[i] = n - i;
    }

    //输入移动速度
    while (1) {
        cout << "请输入移动速度(0-5: 0-按回车单步演示 1-延时最长 5-延时最短)" << endl;
        cin >> move_speed;
        if (cin.good() && 0 <= move_speed && move_speed <= 5) {
            cin.ignore(1024, '\n');
            break;
        }
        cin.clear();
        cin.ignore(1024, '\n');
    }

    //输入是否显示内部
    while (1) {
        cout << "请输入是否显示内部数组值(0-不显示 1-显示)" << endl;
        cin >> show_inner;
        if (cin.good() && 0 <= show_inner && show_inner <= 1) {
            cin.ignore(1024, '\n');
            break;
        }
        cin.clear();
        cin.ignore(1024, '\n');
    }

    cct_cls();

    if (show_inner)
    {
        cout << "从" << src << "移动到" << dst << "，共 " << n << " 层，延时设置为 " << move_speed << "，显示内部数组值";
    }
    else
    {
        cout << "从" << src << "移动到" << dst << "，共 " << n << " 层，延时设置为 " << move_speed << "，不显示内部数组值";
    }

    print_init(n, src, dst);
    start_print(n, src, tmp, dst);

    cct_gotoxy(0, 30);
	system("pause"); //最后用这句表示暂停（注意：只适合于特定程序，无特别声明的程序加此句则得分为0）
	return 0;
}