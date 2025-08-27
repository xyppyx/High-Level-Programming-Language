/*信11 徐云鹏 2353583*/
#include<iostream>
using namespace std;

void get_input(string name[], string number[], int score[])
{
	for (int i = 0; i < 10; i++)
	{
		cout << "请输入第" << i + 1 << "个人的学号、姓名、成绩" << endl;
		cin >> number[i] >> name[i] >> score[i];
	}
}

void sort(string name[], string number[], int score[])
{
	for (int i = 0; i < 10; ++i) {
		int idx = i;
		for (int j = i + 1; j < 10; ++j) {
			if (number[j] < number[idx]) {
				idx = j;
			}
		}
		int t = score[i];
		score[i] = score[idx];
		score[idx] = t;
		string tmp = name[i];
		name[i] = name[idx];
		name[idx] = tmp;
		tmp = number[i];
		number[i] = number[idx];
		number[idx] = tmp;
	}
}

void print_ans(string name[], string number[], int score[])
{
	cout << endl << "全部学生(学号升序):" << endl;
	for (int i = 0; i < 10; i++)
	{
		cout << name[i] << " " << number[i] << " " << score[i] << endl;
	}
}

int main()
{
	string name[10], number[10];
	int score[10];

	get_input(name, number, score);

	sort(name, number, score);

	print_ans(name, number, score);
	return 0;
}