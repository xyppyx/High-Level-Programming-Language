/*信11 徐云鹏 2353583*/
#include<iostream>
#include<iomanip>
#include "cmd_console_tools.h"
#include"7-b2.h"
using namespace std;

/* 1、按需加入头文件
   2、不允许定义全局变量，包括静态全局，但不限制const及define
   3、允许定义需要的结构体、函数等，但仅限本源程序文件使用 */

/* 例：声明仅本源程序文件需要的结构体，不要放到.h中
       仅为示例，不需要可删除 */
struct MENU {
	const char* title = " ";	//标题
	int start_x = 0;	//左上角x坐标
	int start_y = 0;	//左上角y坐标
	int width = 0;		//菜单宽度，不含左右边框（+4是显示的实际列数），必须是偶数
	int hight = 0;		//菜单高度，不含上下边框（+2是显示的实际行数），
	int bg_color = 0;	//所用背景色（注：选中项background/foreground为反显）
	int fg_color = 0;	//所用前景色
	int select = 1;     //选择项
    int len = 10;       //选项行数
    int first = 1;      //最上方显示的选项
    int last = 10;      //最下方显示的选项
};

int get_len(const char menu[][MAX_ITEM_LEN])
{
    int len = 0;
    while (menu[len][0] != NULL)
        len++;
    return len;
}

//判断汉字
static bool is_han(const char x)
{
	if (char(0xA1) <= x && x <= char(0xFE))
		return true;
	else
		return false;
}

//返回一个数向上取偶的数
static int even(int x)
{
	if (x % 2 != 0)
		return ++x;
	else
		return x;
}

//打印框架与标题
static void print_table(MENU fare)
{
    int start_x = fare.start_x,  start_y = fare.start_y,  width = fare.width,  hight = fare.hight, bg_color = fare.bg_color, fg_color = fare.fg_color;
    const char* title = fare.title;
    int cols, lines, buffer_cols, buffer_lines;
    cct_getconsoleborder(cols, lines, buffer_cols, buffer_lines);
    cct_gotoxy(start_x, start_y);
    cct_setcolor(bg_color, fg_color);
    if (1)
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
}

static void print_init(const char menu[][MAX_ITEM_LEN], MENU fare)
{
    int x = 0, y = 0;
    int lens = 1;
    int start_x = fare.start_x + 1, start_y = fare.start_y + 1, width = fare.width, hight = fare.hight, bg_color = fare.bg_color, fg_color = fare.fg_color;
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
            lens++;
        }
        for (int j = 1; j <= width - lens; j++)
            cout << " ";
        
        cct_gotoxy(start_x, ++start_y);
    }
    cct_setcolor();
}

static void print_up(const char menu[][MAX_ITEM_LEN], MENU fare, int first, int second)
{
    int x = 0, y = 0;
    
    int start_x = fare.start_x + 1, start_y = fare.start_y + 1, width = fare.width, hight = fare.hight, bg_color = fare.bg_color, fg_color = fare.fg_color;
    cct_gotoxy(++start_x, start_y);
    cct_setcolor(bg_color, fg_color);
    for (int i = first - 1; i < second; i++)
    {
        int lens = 1;
        cct_setcolor(bg_color, fg_color);
        if (i == first - 1)
            cct_setcolor(fg_color, bg_color );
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
            lens++;
        }
        for (int j = 1; j <= width - lens; j++)
            cout << " ";
        cct_gotoxy(start_x, ++start_y);
    }
    cct_setcolor();
}

static void print_down(const char menu[][MAX_ITEM_LEN], MENU fare, int first, int second)
{
    int x = 0, y = 0;
    
    int start_x = fare.start_x + 1, start_y = fare.start_y + 1, width = fare.width, hight = fare.hight, bg_color = fare.bg_color, fg_color = fare.fg_color;
    cct_gotoxy(++start_x, start_y);
    cct_setcolor(bg_color, fg_color);
    for (int i = first - 1; i < second; i++)
    {
        int lens = 1;
        if (i == second - 1)
            cct_setcolor(fg_color, bg_color);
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
            lens++;
        }
        for (int j = 1; j <= width - lens; j++)
            cout << " ";
        cct_gotoxy(start_x, ++start_y);
    }
    cct_setcolor();
}

static void print_move(const char menu[][MAX_ITEM_LEN], MENU fare, int first, int second, int select)
{
    int x = 0, y = 0;
    
    int start_x = fare.start_x + 1, start_y = fare.start_y + 1, width = fare.width, hight = fare.hight, bg_color = fare.bg_color, fg_color = fare.fg_color;
    cct_gotoxy(++start_x, start_y);
    for (int i = first - 1; i < second; i++)
    {
        int lens = 1;
        cct_setcolor(bg_color, fg_color);
        if (i == select - 1)
            cct_setcolor(fg_color, bg_color);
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
            lens++;
        }
        for (int j = 1; j <= width - lens; j++)
            cout << " ";
        cct_gotoxy(start_x, ++start_y);
    }
    cct_setcolor();
    
}

void print_select(const char menu[][MAX_ITEM_LEN], MENU& fare, int move)
{
    if ((fare.select == 1 && move == 1) || (fare.select == 10 && move == 0))
        return;
    if (move == 1)//上滚
    {
        //是否滚动
        if (fare.first == fare.select)//是滚
        {
            fare.select--;
            fare.first--;
            fare.last--;
            print_up(menu, fare, fare.first, fare.last);
        }
        else//不滚
        {
            fare.select--;
            print_move(menu, fare, fare.first, fare.last, fare.select);
        }
    }
    else if (move == 0)//下滚
    {
        //是否滚动
        if (fare.last == fare.select)//是滚
        {
            fare.select++;
            fare.last++;
            fare.first++;
            print_down(menu, fare, fare.first, fare.last);
        }
        else//不滚
        {
           fare.select++;
           print_move(menu, fare, fare.first, fare.last, fare.select);
        }
        
    }
}

void select(const char menu[][MAX_ITEM_LEN], MENU& fare)
{
    int X = 0, Y = 0;
    int ret, maction;
    int keycode1, keycode2;
    int loop = 1;
    while (loop)
    {
        ret = cct_read_keyboard_and_mouse(X, Y, maction, keycode1, keycode2);

        if (ret == CCT_KEYBOARD_EVENT) {
            switch (keycode1) {
                case 27:
                    loop = 0;
                    fare.select = 0;
                    break;
                case 13:
                    loop = 0;
                    break;
                case 224:
                    switch (keycode2)
                    {
                        case KB_ARROW_UP:
                            print_select(menu, fare, 1);
                            break;
                        case KB_ARROW_DOWN:
                            print_select(menu, fare, 0);
                            break;
                    }
                    break;
                default:
                    break;
            }//end of swicth(keycode1)
        }//end of else if(ret == CCT_KEYBOARD_EVENT）


    } //end of while(1)

}

int pop_menu(const char menu[][MAX_ITEM_LEN], const struct PopMenu* original_para)
{
	MENU fare;
    fare.title = original_para->title;
	fare.start_x = original_para->start_x;
	fare.start_y = original_para->start_y;
	fare.width = original_para->width;
	fare.hight = original_para->high;
	fare.bg_color = original_para->bg_color;
	fare.fg_color = original_para->fg_color;

    if (fare.hight > get_len(menu))
        fare.hight = get_len(menu);
    fare.last = fare.hight;
    if (fare.width % 2 != 0)
        fare.width++;
    if (fare.width < even(strlen(fare.title)))
        fare.width = even(strlen(fare.title));

    cct_setcursor(CURSOR_INVISIBLE);
	print_table(fare);
    print_init(menu, fare);
    select(menu, fare);
	return fare.select % 10; //按需返回
}
