/* 2353583 信11 徐云鹏*/
#include <stdio.h>
#include <windows.h> //取系统时间

int main()
{
	LARGE_INTEGER tick, begin, end;

	QueryPerformanceFrequency(&tick);	//获得计数器频率
	QueryPerformanceCounter(&begin);	//获得初始硬件计数器计数

	/* 此处是你的程序开始 */
	int times = 0;
	for (int i = 123; i <= 598; i++) {
		for (int j = 512; j <= 876; j++) {
			for (int k = j + 1; k <= 987; k++) {
				if (i + j + k != 1953) {
					continue;
				}
				int n1 = 0, n2 = 0, n3 = 0, n4 = 0, n5 = 0, n6 = 0, n7 = 0, n8 = 0, n9 = 0;
				int sum = i * 1000000 + j * 1000 + k;
				for (int m = 1; m <= 9; m++) {
					switch (sum % 10) {
					case 1:
					n1 = 1;
					break;
					case 2:
					n2 = 1;
					break;
					case 3:
					n3 = 1;
					break;
					case 4:
					n4 = 1;
					break;
					case 5:
					n5 = 1;
					break;
					case 6:
					n6 = 1;
					break;
					case 7:
					n7 = 1;
					break;
					case 8:
					n8 = 1;
					break;
					case 9:
					n9 = 1;
					break;
					default:
					break;
					}
					sum /= 10;
				}
				if ((n1 * n2 * n3 * n4 * n5 * n6 * n7 * n8 * n9) == 1) {
					times++;
					if (times < 10) {
						printf("No.  %d : %d+%d+%d=1953\n", times, i, j, k);
					}
					else if (times < 100) {
						printf("No. %d : %d+%d+%d=1953\n", times, i, j, k);
					}
					else {
						printf("No.%d : %d+%d+%d=1953\n", times, i, j, k);
					}
				}
			}
		}
	}
	printf("total=%d\n", times);

	/* 此处是你的程序结束 */

	QueryPerformanceCounter(&end);		//获得终止硬件计数器计数

	printf("计数器频率 : %lldHz\n", tick.QuadPart);
	printf("计数器计数 : %lld\n", end.QuadPart - begin.QuadPart);
	printf("%.6f秒\n", (double)(end.QuadPart - begin.QuadPart) / tick.QuadPart);

	return 0;
}