/*–≈11 2353583 –Ï‘∆≈Ù*/
#include<iostream>
#include"cmd_console_tools.h"
#include"magic_ball.h"
using namespace std;

int main()
{
	cct_setconsoleborder(120, 30, 120, 200);
	while (1)
	{
		MAP map[10][10];
		int opt = menu();
		if (opt == 0)
			break;
		if (opt <= 3)
			start_1(opt, map);
		else if (opt <= 8)
			start_2(opt, map);
		else
			game(map);
	}

	return 0;
}