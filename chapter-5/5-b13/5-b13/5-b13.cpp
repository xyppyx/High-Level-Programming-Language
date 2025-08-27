/*–≈11 2353583 –Ï‘∆≈Ù*/
#include<iostream>
using namespace std;

#define MAX_X 10
#define MAX_Y 26


int main()
{
	int map[12][28] = { 0 };
	int dx[8] = { -1, -1, 0, 1, 1,  1,  0, -1 };
	int dy[8] = {  0,  1, 1, 1, 0, -1, -1, -1 };
	int times = 0;
	while (times < 50)
	{
		int x = rand() % MAX_X + 1;
		int y = rand() % MAX_Y + 1;
		if (map[x][y] < '*')
		{
			map[x][y] = '*';
			for (int i = 0; i < 8; i++)
				map[x + dx[i]][y + dy[i]]++;
			times++;
		}
	}

	for (int i = 1; i <= MAX_X; i++)
	{
		for (int j = 1; j <= MAX_Y; j++)
		{
			if (map[i][j] >= '*')
			{
				cout << "* ";
			}
			else
			{
				cout << map[i][j] << " ";
			}
		}
		cout << endl;
	}
	return 0;
}