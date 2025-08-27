/*2353583 信11 徐云鹏*/
#include<iostream>
using namespace std;

int zeller(int year, int mon);

int day_amount(int year, int mon);

int check(int y, int m);

void re_txt(int y, int m, int state);

void calender(int year, int month);

int main() 
{
	int y, m;
	while (1) {
		cout << "请输入年[1900-2100]、月\n";
		cin >> y >> m;
		if (cin.good() && check(y, m) == 1) {
			break;
		}
		re_txt(y, m, cin.good());
		cin.clear();
		cin.ignore(1024, '\n');
	}

	calender(y, m);

	return 0;
}

int zeller(int year, int mon)
{
	//判断月份
	int m;
	if (mon < 3) {
		m = 12 + mon;
		year -= 1;
	}
	else
	{
		m = mon;
	}
	//取年
	int y = year % 100;
	//取世纪
	int c;
	if (year == 1899) {
		c = 18;
	}
	else if (year <= 1999)
	{
		c = 19;
	}
	else if (year <= 2099)
	{
		c = 20;
	}
	else
	{
		c = 21;
	}
	//取天
	int d = 1;

	//cout << y << " " << m << " " << d << " " << c << endl;

	int w = y + int(y / 4) + int(c / 4) - 2 * c + int(13 * (m + 1) / 5) + d - 1;

	while (w < 0) {
		w += 7;
	}
	return (w % 7);
}

int day_amount(int year, int mon)
{
	int day_num = 0;
	bool is_leap = false;
	if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
		is_leap = true;
	}
	if (mon == 1 || mon == 3 || mon == 5 || mon == 7 || mon == 8 || mon == 10 || mon == 12) {
		day_num = 31;
	}
	else if (mon == 4 || mon == 6 || mon == 9 || mon == 11) {
		day_num = 30;
	}
	else if (mon == 2 && is_leap) {
		day_num = 29;
	}
	else {
		day_num = 28;
	}
	return (day_num);
}

int check(int y, int m)
{
	if (1900 <= y && y <= 2100 && 1 <= m && m <= 12)
	{
		return 1;
	}
	else if (y < 1900 || y > 2100)
	{
		return 2;
	}
	else if (m < 1 || m > 12)
	{
		return 3;
	}
	else {
		return 4;
	}
}

void re_txt(int y, int m, int state)
{
	if (state == 0)
	{
		cout << "输入错误，请重新输入\n";
	}
	else if (check(y, m) == 2)
	{
		cout << "年份不正确，请重新输入\n";
	}
	else if (check(y, m) == 3)
	{
		cout << "月份不正确，请重新输入\n";
	}
	return;
}

void calender(int year, int month)
{
	/* 按需添加代码 */
	cout << endl;
	cout << year << "年" << month << "月" << endl;
	/* 头部分隔线，不算打表 */
	cout << "======================================================" << endl;
	cout << "星期日  星期一  星期二  星期三  星期四  星期五  星期六" << endl;
	cout << "======================================================" << endl;

	/* 按需添加代码 */
	int day_idx = zeller(year, month);
	int day_num = day_amount(year, month);
	int day = 1;
	for (int i = 1; i <= (day_idx + day_num + 6) / 7; i++) {
		//第一行
		if (i == 1) {
			for (int j = 1; j <= day_idx; j++) {
				cout << "        ";
			}
			for (int j = 1; j <= 7 - day_idx; j++) {
				if (day < 10) {
					cout << "   ";
				}
				else {
					cout << "  ";
				}
				cout << day++ << "    ";
			}
		}//非第一行
		else {
			for (int j = 1; j <= 7; j++) {
				if (day < 10) {
					cout << "   ";
				}
				else {
					cout << "  ";
				}
				cout << day++ << "    ";

				if (day > day_num) {
					cout << endl;
					cout << "======================================================" << endl;
					return;
				}
			}
		}
		cout << endl;
	}
	/* 尾部分隔线，不算打表 */
	cout << "======================================================" << endl;
}