/*2353583 信11 徐云鹏*/
#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

int main()
{
	int day_leap[15]    = { 0, 31, 29, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
	int day_nonleap[15] = { 0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
	long long year = 0, mon = 0, day = 0, num = 0;
	int is_leap = 0;
	printf("请输入年，月，日\n");
	scanf("%lld%lld%lld", &year, &mon, &day);

	//判断月份正确
	if (mon > 12 || mon < 1) {
		printf("输入错误-月份不正确\n");
		return 0;
	}
	//判断闰年
	if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
		is_leap = 1;
	}
	//判断日月关系
	if (is_leap) {
		if (day < 1 || day > day_leap[mon]) {
			printf("输入错误-日与月的关系非法\n");
			return 0;
		}
		for (int i = 1; i < mon; i++) {
			num += day_leap[i];
		}
		num += day;
	}
	else  {
		if (day < 1 || day > day_nonleap[mon]) {
			printf("输入错误-日与月的关系非法\n");
			return 0;
		}
		for (int i = 1; i < mon; i++) {
			num += day_nonleap[i];
		}
		num += day;
	}

	printf("%lld-%lld-%lld是%lld年的第%lld天\n", year, mon, day, year, num);
	return 0;
}