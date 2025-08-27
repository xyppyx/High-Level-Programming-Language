/*2353582 信11 徐云鹏*/
#include<iostream>
#include<limits>
using namespace std;

int main()
{
	int year, mon, day_idx, day = 1;
	int day_num = 0;
	bool is_leap = false;
	//输入年月
	cout << "请输入年份(2000-2030)和月份(1-12) : " ;
	while (true) {
		cin >> year >> mon;
		if (year >= 2000 && year <= 2030 && mon >=1 && mon <= 12 && cin.good()) {
			break;
		}
		cout << "输入非法，请重新输入" << endl;
		cout << "请输入年份(2000-2030)和月份(1-12) : ";
		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
	}
	//输入星期几
	cout << "请输入"<<year<<"年"<<mon<<"月"<<day<<"日的星期(0-6表示星期日-星期六) : ";
	while (true) {
		cin >> day_idx;
		if (day_idx >= 0 && day_idx <= 6 && cin.good()) {
			break;
		}
		cout << "输入非法，请重新输入" << endl;
		cout << "请输入" << year << "年" << mon << "月" << day << "日的星期(0-6表示星期日-星期六) : ";
		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
	}
	//判断闰年
	if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
		is_leap = true;
	}
	//判断天数
	if (mon == 1 || mon == 3 || mon == 5 || mon == 7 || mon == 8 || mon == 10 || mon == 12) {
		day_num = 31;
	}
	else if (mon == 4 || mon == 6 || mon == 9 || mon == 11) {
		day_num = 30;
	}
	else if(mon == 2 && is_leap){
		day_num = 29;
	}
	else {
		day_num = 28;
	}
	cout<<endl<<year<<"年" <<mon<<"月的月历为:" << endl;
	cout <<"星期日  星期一  星期二  星期三  星期四  星期五  星期六" << endl;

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
					if ((day_idx + day_num) % 7 == 0) {
						cout << endl;
					}
					return 0;
				}
			}
		}
		cout << endl;
	}
	return 0;
}