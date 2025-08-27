/*信11 徐云鹏 2353583*/
/* 1、按需加入头文件
   2、不允许定义全局变量，包括静态全局，但不限制const及define
   3、允许定义需要的结构体、函数等，但仅限本源程序文件使用 */
#include<iostream>
#include<iomanip>
#include "cmd_console_tools.h"
#include"7-b2.h"
using namespace std;

#define MAX_WID = 60;
/* 例：声明仅本源程序文件需要的结构体，不要放到.h中
       仅为示例，不需要可删除 */
struct xxx {

};

static int min(int a, int b)
{
    return a < b ? a : b;
}

//返回一个数向上取偶的数
static int even(int x)
{
    if (x % 2 != 0)
        return ++x;
    else
        return x;
}

//判断汉字
static bool is_han(char x)
{
    if (0xA1 <= x && x <= 0xFE)
        return true;
    else
        return false;
}

//打印框架与标题
static void print_table(int start_x, int start_y, int width, int hight, const char* title, int bg_color, int fg_color)
{
    int cols, lines, buffer_cols, buffer_lines;
    cct_getconsoleborder(cols, lines, buffer_cols, buffer_lines);
    cct_gotoxy(start_x, start_y);
    cct_setcolor(bg_color, fg_color);
    if (start_x + width <= cols && start_y + hight <= lines || start_x + width <= buffer_cols && start_y + hight <= buffer_lines)
    {
        cout << "╔";
        for (int i = 1; i <= (width - even(strlen(title))) / 4; i++)
            cout << "═";
        cout << title;
        if (strlen(title) % 2 != 0)
            cout << " ";
        for (int i = 1; i <= (width / 2 - even(strlen(title)) / 2 - (width - even(strlen(title))) / 4); i++)
            cout << "═";
        cout << "╗" << endl;

        ++start_y;
        for (int i = 1; i <= hight; i++)
        {
            cct_gotoxy(start_x, start_y++);
            cout << "║";
            cout << setw(width) << " ";
            cout << "║" << endl;
        }

        cct_gotoxy(start_x, start_y);
        cout << "╚";
        for (int i = 1; i <= width / 2; i++)
            cout << "═";
        cout << "╝" << endl;
    }
    else
    {

    }
}

void print_init(const char menu[][MAX_ITEM_LEN], int start_x, int start_y, int width, int hight, int bg_color, int fg_color)
{
    int x, y;
    cct_gotoxy(++start_x, start_y);
    cct_setcolor(fg_color, bg_color);
    for (int i = 0; i < hight; i++)
    {
        if (i != 0)
            cct_setcolor(bg_color, fg_color);
        for (int j = 0; menu[i][j] != '\0'; j++)
        {
            cct_getxy(x, y);
            if (start_x + width <= x)
                break;
            else if (start_x + width - 1 == x)
            {
                if (!is_han(menu[i][j]))
                    cout << menu[i][j];
                else
                    cout << " ";
                break;
            }
            cout << menu[i][j];
        }
        for (int j = 1; j <= width - x; j++)
            cout << " ";
        cct_gotoxy(start_x, ++start_y);
    }
    cct_setcolor();
}

int print_select(const char menu[][MAX_ITEM_LEN], int start_x, int start_y, int width, int hight, int bg_color, int fg_color)
{
    int opt = 1;
    int X = 0, Y = 0;
    int ret, maction;
    int keycode1, keycode2;
    int loop = 1;
    while (loop)
    {
        int move;
        ret = cct_read_keyboard_and_mouse(X, Y, maction, keycode1, keycode2);

        if (ret == CCT_KEYBOARD_EVENT) {
            switch (keycode1) {
            case 13:
            loop = 0;
            break;
            case 224:
            switch (keycode2)
            {
            case KB_ARROW_UP:
            move = 1;
            break;
            case KB_ARROW_DOWN:
            move = 0;
            break;
            }
            break;
            default:
            break;
            }//end of swicth(keycode1)
        }//end of else if(ret == CCT_KEYBOARD_EVENT）

        if (hight == 10)
        {

        }
        else
        {

        }

    } //end of while(1)

    return opt % 10;
}

/***************************************************************************
  函数名称：
  功    能：供测试用例调用的函数，函数声明在头文件中
  输入参数：
  返 回 值：
  说    明：
***************************************************************************/
int pop_menu(const char menu[][MAX_ITEM_LEN], const struct PopMenu* original_para)
{
    int start_x = original_para->start_x;
    int start_y = original_para->start_y;
    int width = original_para->width;
    int hight = original_para->high;
    int bg_color = original_para->bg_color;
    int fg_color = original_para->fg_color;
    int opt = 0;
    int len = 0;
    const char* title = original_para->title;
    if (width % 2 != 0)
        width++;
    if (hight > len)
        hight = len;
    if (width < even(strlen(title)))
        width = even(strlen(title));

    print_table(start_x, start_y, width, hight, title, bg_color, fg_color);
    print_init(menu, ++start_x, ++start_y, width, hight, bg_color, fg_color);
    opt = print_select(menu, start_x, start_y, width, hight, bg_color, fg_color);
    return opt;
}
