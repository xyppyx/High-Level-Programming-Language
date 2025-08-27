/*徐云鹏 2353583 信11*/
#include<iostream>
using namespace std;

int main()
{
	int num[25] = { 0 };
	int idx = 1, x, y, max1 = 0;
	cout << "请输入任意个正整数（升序，最多20个），0或负数结束输入" << endl;
	cin >> x;
	while (x > 0) {
		if (idx <= 20) {
			num[idx] = x;
			if (x > max1) {
				max1 = x;
			}
			idx++;
		}
		cin >> x;
	}
	idx--;
	cin.ignore(1024, '\n');
	if (idx == 0) {
		cout << "无有效输入" << endl;
		return 0;
	}
	else {
		cout << "原数组为：" << endl;
		for (int i = 1; i <= idx; i++) {
			cout << num[i] << " ";
		}
		cout << endl;
	}
	cout << "请输入要插入的正整数" << endl;
	cin >> y;
	cout << "插入后的数组为：" << endl;
	if (max1 < y) {
		for (int i = 1; i <= idx; i++) {
			cout << num[i] << " ";
		}
		cout << y << endl;
	}
	else 
	{
		//找到第一个比y大的数的坐标l
		int l = 1, r = idx;
		while (l < r) {
			int mid = (l + r) / 2;
			if (num[mid] >= y)r = mid;
			else l = mid + 1;
		}
		//[l,idx]往后平移一位
		for (int i = idx; i >= l; i--) {
			num[i + 1] = num[i];
		}
		//l处插入y
		num[l] = y;
		//输出新数组
		for (int i = 1; i <= idx + 1; i++) {
			cout << num[i] << " ";
		}
		cout << endl;
	}
	return 0;
}