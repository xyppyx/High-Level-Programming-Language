/*徐云鹏 2353583 信11*/
#include<iostream>
using namespace std;

int max(int a, int b);

int max(int a, int b, int c);

int max(int a, int b, int c, int d);

int main()
{
	int n, a = 0, b = 0, c = 0, d = 0;

	while (1) {
		bool cin_amount_err = false;
		bool cin_number_err = false;
		cout << "请输入个数num及num个正整数：" << endl;
		//cin>>次数
		cin >> n;
		if (cin.fail()) {
			cin_number_err = true;
			n = 0;
		}
		else if (n < 2 || n > 4) {
			cin_amount_err = true;
			n = 0;
		}
		//cin>>各个数
		int times = 0, x;
		while (1) {
			times++;
			cin >> x;
			//cout << times << " " << x << endl;
			if (cin.bad() || x <= 0) {
				//cout << "bad" << endl;
				cin_number_err = true;
				cin.clear();
			}
			switch (times) {
				case 1:
					a = x;
					break;
				case 2:
					b = x;
					break;
				case 3:
					c = x;
					break;
				case 4:
					d = x;
					break;
			}
			if ((times >= n || cin_amount_err || cin_number_err)) {
				break;
			}
		}
		//判断是否输入正确
		if (cin_amount_err) {
			cout << "个数输入错误" << endl;
			return 0;
		}
		else if (!cin_number_err) {
			break;
		}
		else {
			n = 0, a = 0, b = 0, c = 0, d = 0;
			cin.ignore(1024, '\n');
		}
	}

	switch (n) {
		case 2:
			cout << "max=" << max(a, b) << endl;
			break;
		case 3:
			cout << "max=" << max(a, b, c) << endl;
			break;
		case 4:
			cout << "max=" << max(a, b, c, d) << endl;
			break;
	}

	return 0;
}

int max(int a, int b)
{
	return (a > b ? a : b);
}

int max(int a, int b, int c)
{
	return max(max(a, b), c);
}

int max(int a, int b, int c, int d)
{
	return max(max(a, b), max(c, d));
}