/*信11 徐云鹏 2353583*/
#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

void get_input(int i, char name[], char number[], int score[])
{
	printf("请输入第%d个人的学号、姓名、成绩\n", i + 1);
	scanf("%s %s %d", number, name, &score[i]);
}

void sort(char name[][9], char number[][8], int score[])
{
	for (int i = 0; i < 10; ++i) {
		int idx = i;
		for (int j = i + 1; j < 10; ++j) {
			if (score[j] <= score[idx]) {
				idx = j;
			}
		}
		int t = score[i];
		score[i] = score[idx];
		score[idx] = t;

		for (int j = 0; j < 8; j++)
		{
			char tmp = name[i][j];
			name[i][j] = name[idx][j];
			name[idx][j] = tmp;
		}

		for (int j = 0; j < 8; j++)
		{
			char tmp = number[i][j];
			number[i][j] = number[idx][j];
			number[idx][j] = tmp;
		}
	}
}

void print_ans(int i, char name[], char number[], int score[])
{
	printf("%s %s %d\n", name, number, score[i]);
}

int main()
{
	char name[10][9] = { 0 }, number[10][8] = { 0 };
	int score[10] = {0};

	for(int i = 0; i < 10; i++)
		get_input(i, name[i], number[i], score);

	sort(name, number, score);

	printf("\n全部学生(成绩降序):\n");
	for (int i = 9; i >= 0; i--)
		print_ans(i, name[i], number[i], score);
	return 0;
}