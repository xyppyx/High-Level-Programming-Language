/*2353582 信11 徐云鹏*/
#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

int main()
{
	int year = 0, mon = 0, day_idx = 0, day = 1;
	int day_num = 0;
	int is_leap = 0;
	int ret = 0;
	//输入年月
	while (1){
		printf("请输入年份(2000-2030)和月份(1-12) : ");
		ret = scanf("%d %d", &year, &mon);
		if (year >= 2000 && year <= 2030 && mon >= 1 && mon <= 12 && ret == 2)
			break;
		printf("输入非法，请重新输入\n");
		while (getchar() != '\n');

	}
	//输入星期几
	while (1) {
		printf("请输入%d年%d月1日的星期(0-6表示星期日-星期六) : ", year, mon);
		ret = scanf("%d", &day_idx);
		if (day_idx >= 0 && day_idx <= 6 && ret == 1) {
			break;
		}
		printf("输入非法，请重新输入\n");
		while (getchar() != '\n');
	}
	//判断闰年
	if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
		is_leap = 1;
	}
	//判断天数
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
	printf("\n%d年%d月的月历为:\n",year, mon);
	printf("星期日  星期一  星期二  星期三  星期四  星期五  星期六\n");

	for (int i = 1; i <= (day_idx + day_num + 6) / 7; i++) {
		//第一行
		if (i == 1) {
			for (int j = 1; j <= day_idx; j++) {
				printf("        ");
			}
			for (int j = 1; j <= 7 - day_idx; j++) {
				if (day < 10) {
					printf("   ");
				}
				else {
					printf("  ");
				}
				printf("%d    ", day++);
			}
		}//非第一行
		else {
			for (int j = 1; j <= 7; j++) {
				if (day < 10) {
					printf("   ");
				}
				else {
					printf("  ");
				}
				printf("%d    ",day++);

				if (day > day_num) {
					printf("\n");
					if ((day_idx + day_num) % 7 == 0) {
						printf("\n");
					}
					return 0;
				}
			}
		}
		printf("\n");
	}


	return 0;
}