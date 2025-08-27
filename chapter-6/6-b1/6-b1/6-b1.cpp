/*信11 徐云鹏 2353583*/
#include <iostream>
#include<stdio.h>
using namespace std;

#define  N  10	/* 假设最多转换10个数字 */

/* 不允许再定义其它函数、全局变量 */

int main()
{
	/* 如果有不需要的变量，允许删除，但不允许添加或替换为其它类型的变量 */
	char str[256], * p;
	int  a[N] = { 0 }, * pnum, * pa;

	/* 上面的定义不准动(删除不需要的变量除外)，下面为程序的具体实现，要求不得再定义任何变量、常量、常变量 */
	cout << "请输入间隔含有若干正负数字的字符串" << endl;

	p = str;
	pa = a;
	pnum = a;
	gets_s(str, 255);
	for ( ; *p != '\0'; p++)
	{
		if (!('0' <= *p && *p <= '9'))
			continue;

		for ( ; '0' <= *p && *p <= '9' && pnum - a < 10; p++)
		{
			*pa *= 10;
			*pa += *p - '0';
		}
		pa++;
		if(pnum - a < 10)
			pnum++;
	}
	p = str;
	pa = a;
	cout << "共有" << (pnum - a) << "个整数" << endl;
	for (; pnum - a > 0; pnum--, pa++)
		cout << *pa << " ";
	cout << endl;
	return 0;
}