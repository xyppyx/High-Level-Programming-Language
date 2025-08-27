/*信11 2353583 徐云鹏*/
#include<iostream>
#include<iomanip>
using namespace std;

bool is_leap(int year)
{
	if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
	{
		return true;
	}
	else
	{
		return false;
	}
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

	int w = y + int(y / 4) + int(c / 4) - 2 * c + int(13 * (m + 1) / 5) + d - 1;

	while (w < 0) {
		w += 7;
	}
	return (w % 7);
}

void print_title(int session)
{
	if (session == 1)
	{
		cout << "            1月                             2月                             3月" << endl;
		cout << "Sun Mon Tue Wed Thu Fri Sat     Sun Mon Tue Wed Thu Fri Sat     Sun Mon Tue Wed Thu Fri Sat" << endl;
	}
	else if (session == 2)
	{
		cout << "            4月                             5月                             6月" << endl;
		cout << "Sun Mon Tue Wed Thu Fri Sat     Sun Mon Tue Wed Thu Fri Sat     Sun Mon Tue Wed Thu Fri Sat" << endl;
	}
	else if(session == 3)
	{
		cout << "            7月                             8月                             9月" << endl;
		cout << "Sun Mon Tue Wed Thu Fri Sat     Sun Mon Tue Wed Thu Fri Sat     Sun Mon Tue Wed Thu Fri Sat" << endl;
	}
	else
	{
		cout << "           10月                            11月                            12月" << endl;
		cout << "Sun Mon Tue Wed Thu Fri Sat     Sun Mon Tue Wed Thu Fri Sat     Sun Mon Tue Wed Thu Fri Sat" << endl;
	}
}

void print_init_space(int times, int num)
{
	if (times != 1)
		return;
	for (int i = 1; i <= num; i++)
		cout << "    ";
	return;
}

void print_day(int day, int num)
{
	if (day <= num)
	{
		cout << setw(4) << setiosflags(ios::left) << day;
	}
	else
	{
		cout << "    ";
	}
	return;
}

int main()
{
	int year;
	int daynum[15] = { 0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
	int mon_init[15] = { 0 };		//mon_init[i]为第i月1号的星期
	int session_height[6] = { 0 };	//session_height[i]为第i季度日历的最大高度

	//输入
	while (1)
	{
		cout << "请输入年份[1900-2100]" << endl;
		cin >> year;
		if (year >= 1900 && year <= 2100)
			break;
	}

	//确定每个月第一天的星期
	for (int i = 1; i <= 12; i++)
		mon_init[i] = zeller(year, i, 1);

	//确定两月的天数
	if (is_leap(year))
	{
		daynum[2] = 29;
	}

	//确定每个季度日历的最大高度
	for (int i = 1; i <= 10; i += 3)
	{
		int max = -1, height = 0;
		static int times = 1;
		for (int j = i; j <= i + 2; j++)
		{
			height = (mon_init[j] + daynum[j]) / 7 ;
			if ((mon_init[j] + daynum[j]) % 7 != 0)
				height++;
			if (height >= max)
				max = height;
		}
		session_height[times++] = max;
	}

	cout << year << "年的日历:" << endl<<endl;
	
	//第一季度
	print_title(1);

	int day_1 = 1, day_2 = 1, day_3 = 1;
	int idx_1 = mon_init[1], idx_2 = mon_init[2], idx_3 = mon_init[3];
	for (int i = 1; i <= session_height[1]; i++)
	{
		print_init_space(i, mon_init[1]);
		while (1)
		{
			print_day(day_1++, daynum[1]);
			if (++idx_1 % 7 == 0)
			{
				idx_1 = 0;
				break;
			}
		}
		cout << "    ";

		print_init_space(i, mon_init[2]);
		while (1)
		{
			print_day(day_2++, daynum[2]);
			if (++idx_2 % 7 == 0)
			{
				idx_2 = 0;
				break;
			}
		}
		cout << "    ";

		print_init_space(i, mon_init[3]);
		while (1)
		{
			print_day(day_3++, daynum[3]);
			if (++idx_3 % 7 == 0)
			{
				idx_3 = 0;
				break;
			}
		}
		cout << endl;
	}
	cout << endl;

	//第二季度
	print_title(2);

	int day_4 = 1, day_5 = 1, day_6 = 1;
	int idx_4 = mon_init[4], idx_5 = mon_init[5], idx_6 = mon_init[6];
	for (int i = 1; i <= session_height[2]; i++)
	{
		print_init_space(i, mon_init[4]);
		while (1)
		{
			print_day(day_4++, daynum[4]);
			if (++idx_4 % 7 == 0)
			{
				idx_4 = 0;
				break;
			}
		}
		cout << "    ";

		print_init_space(i, mon_init[5]);
		while (1)
		{
			print_day(day_5++, daynum[5]);
			if (++idx_5 % 7 == 0)
			{
				idx_5 = 0;
				break;
			}
		}
		cout << "    ";

		print_init_space(i, mon_init[6]);
		while (1)
		{
			print_day(day_6++, daynum[6]);
			if (++idx_6 % 7 == 0)
			{
				idx_6 = 0;
				break;
			}
		}
		cout << endl;
	}
	cout << endl;

	//第三季度
	print_title(3);

	int day_7 = 1, day_8 = 1, day_9 = 1;
	int idx_7 = mon_init[7], idx_8 = mon_init[8], idx_9 = mon_init[9];
	for (int i = 1; i <= session_height[3]; i++)
	{
		print_init_space(i, mon_init[7]);
		while (1)
		{
			print_day(day_7++, daynum[7]);
			if (++idx_7 % 7 == 0)
			{
				idx_7 = 0;
				break;
			}
		}
		cout << "    ";

		print_init_space(i, mon_init[8]);
		while (1)
		{
			print_day(day_8++, daynum[8]);
			if (++idx_8 % 7 == 0)
			{
				idx_8 = 0;
				break;
			}
		}
		cout << "    ";

		print_init_space(i, mon_init[9]);
		while (1)
		{
			print_day(day_9++, daynum[9]);
			if (++idx_9 % 7 == 0)
			{
				idx_9 = 0;
				break;
			}
		}
		cout << endl;
	}
	cout << endl;

	//第四季度
	print_title(4);
	int day_10 = 1, day_11 = 1, day_12 = 1;
	int idx_10 = mon_init[10], idx_11 = mon_init[11], idx_12 = mon_init[12];
	for (int i = 1; i <= session_height[4]; i++)
	{
		print_init_space(i, mon_init[10]);
		while (1)
		{
			print_day(day_10++, daynum[10]);
			if (++idx_10 % 7 == 0)
			{
				idx_10 = 0;
				break;
			}
		}
		cout << "    ";

		print_init_space(i, mon_init[11]);
		while (1)
		{
			print_day(day_11++, daynum[11]);
			if (++idx_11 % 7 == 0)
			{
				idx_11 = 0;
				break;
			}
		}
		cout << "    ";

		print_init_space(i, mon_init[12]);
		while (1)
		{
			print_day(day_12++, daynum[12]);
			if (++idx_12 % 7 == 0)
			{
				idx_12 = 0;
				break;
			}
		}
		cout << endl;
	}
	cout << endl<<endl;

	return 0;
}