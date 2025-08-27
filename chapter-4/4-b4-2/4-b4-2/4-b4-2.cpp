/*2353583 信11 徐云鹏*/
#include <iostream>
#include <cstdio>
#include <conio.h>
#include <time.h>
#include <windows.h>
using namespace std;

const int MAX_X = 69;	//定义*组成的边框的宽度
const int MAX_Y = 17;	//定义*组成的边框的高度

/***************************************************************************
  函数名称：
  功    能：完成与system("cls")一样的功能，但效率高
  输入参数：
  返 回 值：
  说    明：清除整个屏幕缓冲区，不仅仅是可见窗口区域(使用当前颜色)
***************************************************************************/
void cls(const HANDLE hout)
{
	COORD coord = { 0, 0 };
	CONSOLE_SCREEN_BUFFER_INFO binfo; /* to get buffer info */
	DWORD num;

	/* 取当前缓冲区信息 */
	GetConsoleScreenBufferInfo(hout, &binfo);
	/* 填充字符 */
	FillConsoleOutputCharacter(hout, (TCHAR)' ', binfo.dwSize.X * binfo.dwSize.Y, coord, &num);
	/* 填充属性 */
	FillConsoleOutputAttribute(hout, binfo.wAttributes, binfo.dwSize.X * binfo.dwSize.Y, coord, &num);

	/* 光标回到(0,0) */
	SetConsoleCursorPosition(hout, coord);
	return;
}

/***************************************************************************
  函数名称：gotoxy
  功    能：将光标移动到指定位置
  输入参数：HANDLE hout ：输出设备句柄
			int X       ：指定位置的x坐标
			int Y       ：指定位置的y坐标
  返 回 值：无
  说    明：此函数不准修改
***************************************************************************/
void gotoxy(const HANDLE hout, const int X, const int Y)
{
	COORD coord;
	coord.X = X;
	coord.Y = Y;
	SetConsoleCursorPosition(hout, coord);
}

/***************************************************************************
  函数名称：showch
  功    能：在指定位置处打印一个指定的字符
  输入参数：HANDLE hout ：输出设备句柄
			int X       ：指定位置的x坐标
			int Y       ：指定位置的y坐标
			char ch     ：要打印的字符
  返 回 值：无
  说    明：此函数不准修改
***************************************************************************/
void showch(const HANDLE hout, const int X, const int Y, const char ch)
{
	gotoxy(hout, X, Y);
	putchar(ch);
}

/***************************************************************************
  函数名称：init_border
  功    能：显示初始的边框及随机字符
  输入参数：HANDLE hout：输出设备句柄
  返 回 值：无
  说    明：此函数不准修改
***************************************************************************/
void init_border(const HANDLE hout)
{
	gotoxy(hout, 0, 0);	//光标移回左上角(0,0)
	cout << "***********************************************************************" << endl;
	cout << "*                                                                     *" << endl;
	cout << "*                                                                     *" << endl;
	cout << "*                                                                     *" << endl;
	cout << "*                                                                     *" << endl;
	cout << "*                                                                     *" << endl;
	cout << "*                                                                     *" << endl;
	cout << "*                                                                     *" << endl;
	cout << "*                                                                     *" << endl;
	cout << "*                                                                     *" << endl;
	cout << "*                                                                     *" << endl;
	cout << "*                                                                     *" << endl;
	cout << "*                                                                     *" << endl;
	cout << "*                                                                     *" << endl;
	cout << "*                                                                     *" << endl;
	cout << "*                                                                     *" << endl;
	cout << "*                                                                     *" << endl;
	cout << "*                                                                     *" << endl;
	cout << "***********************************************************************" << endl;

	/* 随机显示20个大写字母，字母的值、XY坐标都随机显示
	   rand()函数的功能：随机生成一个在 0-32767 之间的整数
	   思考：在什么情况下，下面这个循环执行生成后，你看到的实际字母个数不足20个？ */
	int i;
	for (i = 0; i < 20; i++)
		showch(hout, rand() % MAX_X + 1, rand() % MAX_Y + 1, 'A' + rand() % 26);
		//cout << rand() % MAX_X + 1 << " " << rand() % MAX_Y + 1 << endl;
	return;
}

/***************************************************************************
  函数名称：menu
  功    能：菜单显示和选择
  输入参数：0-6，句柄hout
  返 回 值：0-6
  说    明：
***************************************************************************/
int menu(const HANDLE hout)
{
	//清屏 并 显示六个选项
	cls(hout);
	cout << "1.用I、J、K、L键控制上下左右(大小写均可，边界停止)" << endl;
	cout << "2.用I、J、K、L键控制上下左右(大小写均可，边界回绕)" << endl;
	cout << "3.用箭头键控制上下左右，边界停止" << endl;
	cout << "4.用箭头键控制上下左右，边界回绕" << endl;
	cout << "5.用I、J、K、L键控制上下左右(大小写均可，边界停止，按左箭头时不向下移动)" << endl;
	cout << "6.用I、J、K、L键控制上下左右(大小写均可，边界回绕，按左箭头时不向下移动)" << endl;
	cout << "0.退出" << endl<<"请选择[0-6]：";
	//输入选项 并 判断错误
	int select = 0;
	while (1) {
		select = _getch();
		if ('0' <= select && select <= '6') {
			break;
		}
	}
	//返回选择
	return (select - '0');
}

/***************************************************************************
  函数名称：move
  功    能：光标移动
  输入参数：ijkl / 箭头
  返 回 值：
  说    明：
***************************************************************************/
void move(int select, const HANDLE hout)
{
	//清屏 + 初始化
	cls(hout);
	init_border(hout);
	int x = (MAX_X + 1) / 2;
	int y = (MAX_Y + 1) / 2;
	gotoxy(hout, x, y);

	if (select == 3 || select == 4) {
		while (1) {
			int ch1 = _getch(), ch2 = 0;
			if (ch1 == 'q' || ch1 == 'Q') {
				break;
			}
			else if (ch1 == ' ')
			{
				ch2 = ' ';
			}
			if (ch1 == 224) {
				ch2 = _getch();
			}
			
			switch (ch2) {
				case 72: // up
					if (y == 1 && select == 3) {
						break;
					}
					else if (y == 1 && select == 4) {
						y = MAX_Y + 1;
					}
					gotoxy(hout, x, --y);
					break;
				case 80: // down
					if (y == MAX_Y && select == 3) {
						break;
					}
					else if (y == MAX_Y && select == 4) {
						y = 0;
					}
					gotoxy(hout, x, ++y);
					break;
				case 75: // left
					if (x == 1 && select == 3) {
						break;
					}
					else if (x == 1 && select == 4) {
						x = MAX_X + 1;
					}
					gotoxy(hout, --x, y);
					break;
				case 77: // right
					if (x == MAX_X && select == 3) {
						break;
					}
					else if (x == MAX_X && select == 4) {
						x = 0;
					}
					gotoxy(hout, ++x, y);
					break;
				case 32:
					showch(hout, x, y, ' ');
					gotoxy(hout, x, y);
					break;
			}
		}
	}

	if (select == 1 || select == 2 || select == 5 || select == 6) {
		if (select == 5) {
			select = 1;
		}
		else if (select == 6)
		{
			select = 2;
		}
		while (1) {
			int ch1 = _getch(), ch = 0;
			if (ch1 != 224) {
				ch = ch1;
			}
			else {
				ch = _getch();
				continue;
			}
			
			if (ch == 'q' || ch == 'Q') {
				break;
			}
			if (ch == 'k') {
				ch = 'K';
			}
			if (ch == 'i') {
				ch = 'I';
			}
			if (ch == 'l') {
				ch = 'L';
			}
			if (ch == 'j'){
				ch = 'J';
			}
			switch (ch) {
				case 'I': // up
					if (y == 1 && select == 1) {
						break;
					}
					else if (y == 1 && select == 2) {
						y = MAX_Y+1;
					}
					gotoxy(hout, x, --y);
					break;
				case 'K': // down
					if (y == MAX_Y && select == 1) {
						break;
					}
					else if (y == MAX_Y && select == 2) {
						y = 0;
					}
					gotoxy(hout, x, ++y);
					break;
				case 'J': // left
					if (x == 1 && select == 1) {
						break;
					}
					else if (x == 1 && select == 2) {
						x = MAX_X + 1;
					}
					gotoxy(hout, --x, y);
					break;
				case 'L': // right
					if (x == MAX_X && select == 1) {
						break;
					}
					else if (x == MAX_X && select == 2) {
						x = 0;
					}
					gotoxy(hout, ++x, y);
					break;
				case 32:
					showch(hout, x, y, ' ');
					gotoxy(hout, x, y);
					break;
				default :
					break;
			}
		}
	}

	gotoxy(hout, 0, 24);
	cout << "游戏结束，按回车键返回菜单.";
	while (1) {
		if (_getch() == 13) {
			return;
		}
	}
}


int main()
{
	//初始化
	const HANDLE hout = GetStdHandle(STD_OUTPUT_HANDLE); //取标准输出设备对应的句柄
	srand((unsigned int)(time(0)));//生成伪随机数的种子，只需在程序开始时执行一次即可
	cls(hout);//清屏

	while (1) {
		int select = menu(hout);
		if (select == 0) {
			break;
		}
		move(select, hout);
	}
	return 0;
}

/*
因为rand为随机数，所以（rand%MAX_X+1，rand&MAX_Y+1）可能会有重复，字符会被替换，此时不足20个点
*/