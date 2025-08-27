/*2353583 信11 徐云鹏*/
#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<math.h> 

int main() {
	double num = 0;
	int times = 0;
	int cha_50 = 0, cha_20 = 0, cha_10 = 0, cha_5 = 0, cha_1 = 0;
	int dec_50 = 0, dec_10 = 0, dec_5 = 0, dec_2 = 0, dec_1 = 0;
	printf("请输入找零值：\n");
	scanf("%lf", &num);

	int num_int = (int)(floor(num));
	int num_dec = (int)(round((num - floor(num)) * 100));
	//一次50
	if (num_int >= 50) {
		++cha_50;
		num_int -= 50;
	}
	//两次20
	if (num_int >= 20) {
		++cha_20;
		num_int -= 20;
	}
	if (num_int >= 20) {
		++cha_20;
		num_int -= 20;
	}
	//一次10
	if (num_int >= 10) {
		++cha_10;
		num_int -= 10;
	}
	//1次5
	if (num_int >= 5) {
		++cha_5;
		num_int -= 5;
	}
	//4次1
	if (num_int >= 1) {
		++cha_1;
		num_int -= 1;
	}
	if (num_int >= 1) {
		++cha_1;
		num_int -= 1;
	}
	if (num_int >= 1) {
		++cha_1;
		num_int -= 1;
	}
	if (num_int >= 1) {
		++cha_1;
		num_int -= 1;
	}
	//cout << num_int << endl;

	//一次50
	if (num_dec >= 50) {
		++dec_50;
		num_dec -= 50;
	}
	//四次10
	if (num_dec >= 10) {
		++dec_10;
		num_dec -= 10;
	}
	if (num_dec >= 10) {
		++dec_10;
		num_dec -= 10;
	}
	if (num_dec >= 10) {
		++dec_10;
		num_dec -= 10;
	}
	if (num_dec >= 10) {
		++dec_10;
		num_dec -= 10;
	}
	//一次5
	if (num_dec >= 5) {
		++dec_5;
		num_dec -= 5;
	}
	//两次2
	if (num_dec >= 2) {
		++dec_2;
		num_dec -= 2;
	}
	if (num_dec >= 2) {
		++dec_2;
		num_dec -= 2;
	}
	//一次1
	if (num_dec >= 1) {
		++dec_1;
		num_dec -= 1;
	}
	//cout << num_dec << endl;

	times = cha_50 + cha_20 + cha_10 + cha_5 + cha_1 + dec_50 + dec_10 + dec_5 + dec_2 + dec_1;

	printf("共%d张找零，具体如下：\n",times);

	if (cha_50) {
		printf("50元 : %d张\n", cha_50);
	}
	if (cha_20) {
		printf("20元 : %d张\n", cha_20);
	}
	if (cha_10) {
		printf("10元 : %d张\n", cha_10);
	}
	if (cha_5) {
		printf("5元  : %d张\n", cha_5);
	}
	if (cha_1) {
		printf("1元  : %d张\n", cha_1);
	}
	if (dec_50) {
		printf("5角  : %d张\n", dec_50);
	}
	if (dec_10) {
		printf("2角  : %d张\n", dec_10);
	}
	if (dec_5) {
		printf("5分  : %d张\n", dec_5);
	}
	if (dec_2) {
		printf("2分  : %d张\n", dec_2);
	}
	if (dec_1) {
		printf("1分  : %d张\n", dec_1);
	}
	return 0;
}