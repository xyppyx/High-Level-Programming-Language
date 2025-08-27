/*–≈11 –Ï‘∆≈Ù 2353583*/
#include<iostream>
using namespace std;

int main()
{
	int light[105] = { 0 };

	for (int i = 1; i <= 100; i++) {
		for (int j = 1; j <= 100 / i; j++) {
			light[i * j] = 1 - light[i * j];
		}
	}

	for (int i = 1; i <= 100; i++) {
		if (light[i] == 1) {
			cout << i << " ";
		}
	}
	cout << '\b' << endl;
	return 0;
}