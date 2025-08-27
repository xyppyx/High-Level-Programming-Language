/*信11 徐云鹏 2353583*/
#include<iostream>
using namespace std;

int main()
{
	int daxie = 0, xiaoxie = 0, shuzi = 0, konge = 0, qita = 0;
	char str[3][128] = {0};
	cout << "请输入第1行" << endl;
	cin.get(str[0], 128, '\n');
	while (getchar() != '\n');
	cout << "请输入第2行" << endl;
	cin.get(str[1], 128, '\n');
	while (getchar() != '\n');
	cout << "请输入第3行" << endl;
	cin.get(str[2], 128, '\n');
	
	for (int i = 0; i < 3; i++)
	{
		for (int j = 0; j < 128; j++)
		{
			if ('a' <= str[i][j] && str[i][j] <= 'z')
				xiaoxie++;
			else if ('A' <= str[i][j] && str[i][j] <= 'Z')
				daxie++;
			else if ('0' <= str[i][j] && str[i][j] <= '9')
				shuzi++;
			else if (str[i][j] == ' ')
				konge++;
			else if (str[i][j] == '\0')
				continue;
			else
				qita++;
		}
	}
	cout << "大写 :" << daxie << endl;
	cout << "小写 :" << xiaoxie << endl;
	cout << "数字 :" << shuzi << endl;
	cout << "空格 :" << konge << endl;
	cout << "其他 :" << qita << endl;

	return 0;
}