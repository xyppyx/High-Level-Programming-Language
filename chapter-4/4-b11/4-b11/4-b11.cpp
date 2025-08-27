/*信11 2353583 徐云鹏*/
#include <iostream>
#include <iomanip>
#include <cstdio>
using namespace std;

/* -----------------------------------------------------------------------------------
		允许   ：1、按需增加一个或多个函数（包括递归函数），但是所有增加的函数中不允许任何形式的循环
				 2、定义符号常量
				 3、定义const型变量

		不允许 ：1、定义全局变量
				 2、除print_tower之外的其他函数中不允许定义静态局部变量
   ----------------------------------------------------------------------------------- */

//获取'='宽度
int get_width(char end) 
{
	return ((int(end)-'A') * 2 + 1);
}

//获取不重复字母数/行数
int get_times(char end)
{
	return (int(end) - 'A' + 1);
}


//end == ' '，则打印空格，否则打印'='
char print_divide(char end, int times) 
{
	if (end == ' ') {
		if (times == 0) {
			return 0;
		}
		cout << " ";
		print_divide(end, times - 1);
	}
	else 
	{
		if (times == 0) {
			return 0;
		}
		cout << "=";
		print_divide(end, times - 1);
	}

	return 0;
}

//绘制一行字母 ord：顺序   times：第几行   t：第几个字符
void print_char(int ord, int times, int t) 
{
	if (ord == 1) {
		if (t == 0) {
			return;
		}
		cout << char('A' + t);
		print_char(ord, times, t - 1);
	}
	else if (ord == 2) {
		if (t == times + 1) {
			return;
		}
		cout << char('A' + t);
		print_char(ord, times, t + 1);
	}
}

   /***************************************************************************
	 函数名称：
	 功    能：打印字母塔
	 输入参数：
	 返 回 值：
	 说    明：形参按需设置
			   提示：有一个参数order，指定正序/倒序
   ***************************************************************************/
//		ord：顺序，1正2反   times：不重复字母数/行数(初始为max)
void print_tower(int ord, int times)
{
	/* 允许按需定义最多一个静态局部变量（也可以不定义） */
	/* 按需实现，函数中不允许任何形式的循环，函数允许调用其它函数 */
	static int t = times;
	if (ord == 1) {
		if (times == 0) {
			return;
		}
		//绘制一半空格
		cout<<print_divide(' ', times - 1);
		//绘制降序字母
		print_char(1, t - times, t - times);
		cout << "A";
		//绘制升序字母
		print_char(2, t - times, 1);
		//绘制下一行
		cout << endl;
		print_tower(ord, times - 1);
	}
	else if (ord == 2) {
		if (times == 0) {
			return;
		}
		cout<<print_divide(' ', t - times );
		//绘制降序字母
		print_char(1, times - 1, times - 1);
		cout << "A";
		//绘制升序字母
		print_char(2, times - 1, 1);
		//绘制下一行
		cout << endl;
		print_tower(ord, times - 1);
	}
}

/***************************************************************************
  函数名称：
  功    能：
  输入参数：
  返 回 值：
  说    明：main函数中的...允许修改，其余位置不准修改
***************************************************************************/
int main()
{
	char end_ch;

	/* 键盘输入结束字符(仅大写有效，为避免循环出现，不处理输入错误) */
	cout << "请输入结束字符(A~Z)" << endl;
	end_ch = getchar();			//读缓冲区第一个字符
	if (end_ch < 'A' || end_ch > 'Z') {
		cout << "结束字符不是大写字母" << endl;
		return -1;
	}

	/* 正三角字母塔(中间为A) */
	cout << print_divide(end_ch, get_width(end_ch)) << endl;/* 按字母塔最大宽度输出=(不允许用循环) */
	cout << "正三角字母塔(" << end_ch << "->A)" << endl;
	cout << print_divide(end_ch, get_width(end_ch)) << endl;/* 按字母塔最大宽度输出=(不允许用循环) */

	print_tower(1, int(end_ch) - 'A' + 1); //正序打印 A~结束字符 

	cout << endl;

	/* 倒三角字母塔(中间为A) */
	cout << print_divide(end_ch, get_width(end_ch)) << endl;/* 按字母塔最大宽度输出=(不允许用循环) */
	cout << "倒三角字母塔(" << end_ch << "->A)" << endl;
	cout << print_divide(end_ch, get_width(end_ch)) << endl;/* 按字母塔最大宽度输出=(不允许用循环) */

	print_tower(2, int(end_ch) - 'A' + 1); //逆序打印 A~结束字符 

	cout << endl;

	/* 合起来就是漂亮的菱形（中间为A） */
	cout << print_divide(end_ch, get_width(end_ch)) << endl;/* 按字母塔最大宽度输出= */
	cout << "菱形(" << end_ch << "->A)" << endl;
	cout << print_divide(end_ch, get_width(end_ch)) << endl;/* 按字母塔最大宽度输出= */

	print_tower(1, int(end_ch) - 'A' + 1);   //打印 A~结束字符的正三角 
	print_tower(2, int(end_ch) - 'A');   //打印 A~结束字符-1的倒三角 

	cout << endl;

	return 0;
}