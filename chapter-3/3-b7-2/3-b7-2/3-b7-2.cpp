/*2353583 信11 徐云鹏*/
#include<iostream>
#include<cmath> 
using namespace std;

int main() {
	double num = 0;
	int times = 0;
	int cha_50 = 0, cha_20 = 0, cha_10 = 0, cha_5 = 0, cha_1 = 0;
	int dec_50 = 0, dec_10 = 0, dec_5 = 0, dec_2 = 0, dec_1 = 0;
	cout << "请输入找零值：" << endl;
	cin >> num;

	int num_int = int(floor(num));
	int num_dec = int(round((num - floor(num)) * 100));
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

	cout << "共" << times << "张找零，具体如下：" << endl;

	if (cha_50) {
		cout << "50元 : " << cha_50 << "张" << endl;
	}
	if (cha_20) {
		cout << "20元 : " << cha_20 << "张" << endl;
	}
	if (cha_10) {
		cout << "10元 : " << cha_10 << "张" << endl;
	}
	if (cha_5) {
		cout << "5元  : " << cha_5 << "张" << endl;
	}
	if (cha_1) {
		cout << "1元  : " << cha_1 << "张" << endl;
	}
	if (dec_50) {
		cout << "5角  : " << dec_50 << "张" << endl;
	}
	if (dec_10) {
		cout << "1角  : " << dec_10 << "张" << endl;
	}
	if (dec_5) {
		cout << "5分  : " << dec_5 << "张" << endl;
	}
	if (dec_2) {
		cout << "2分  : " << dec_2 << "张" << endl;
	}
	if (dec_1) {
		cout << "1分  : " << dec_1 << "张" << endl;
	}
	return 0;
}