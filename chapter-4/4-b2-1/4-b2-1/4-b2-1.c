/*2353583 信11 徐云鹏*/
#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

int zeller(int year, int mon, int day);

int day_amount(int year, int mon);

int check(int y, int m, int d);

void re_txt(int state);

int main()
{
	int y = 0, m = 0, d = 0, ret1 = 0, ret2 = 0, ret3 = 0;
	while (1) {
		printf("请输入年[1900-2100]、月、日：\n");
		ret1 = scanf("%d", &y);
		ret2 = scanf("%d", &m);
		ret3 = scanf("%d", &d);
		if (ret1 == 1 && ret2 == 1 && ret3 == 1 && check(y, m, d) == 1) {
			break;
		}
		if (ret1 * ret2 * ret3 <= 0 ) {
			re_txt(0);
		}
		else {
			re_txt(check(y, m, d));
		}
		while (getchar() != '\n');
	}
	switch (zeller(y, m, d)) {
	case 0:
	printf("星期日\n");
	break;
	case 1:
	printf("星期一\n");
	break;
	case 2:
	printf("星期二\n");
	break;
	case 3:
	printf("星期三\n");
	break;
	case 4:
	printf("星期四\n");
	break;
	case 5:
	printf("星期五\n");
	break;
	case 6:
	printf("星期六\n");
	break;
	}
	return 0;
}

int zeller(int year, int mon, int day)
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
	int d = day;

	//cout << y << " " << m << " " << d << " " << c << endl;

	int w = y + y / 4 + c / 4 - 2 * c + 13 * (m + 1) / 5 + d - 1;

	while (w < 0) {
		w += 7;
	}
	return (w % 7);
}

int day_amount(int year, int mon)
{
	int day_num = 0;
	int is_leap = 0;
	if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
		is_leap = 1;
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

int check(int y, int m, int d)
{
	if (y + 1 < 0 || m + 1 < 0 || d + 1 < 0)
	{
		return 0;
	}
	else if (1900 <= y && y <= 2100 && 1 <= m && m <= 12 && 1 <= d && d <= day_amount(y, m))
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
	else
	{
		return 4;
	}
}

void re_txt(int state)
{
	if (state == 0)
	{
		printf("输入错误，请重新输入\n");
	}
	else if (state == 2)
	{
		printf("年份不正确，请重新输入\n");
	}
	else if (state == 3)
	{
		printf("月份不正确，请重新输入\n");
	}
	else if (state == 4)
	{
		printf("日不正确，请重新输入\n");
	}
	return;
}