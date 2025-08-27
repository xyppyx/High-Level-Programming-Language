/*2353583 信11 徐云鹏*/
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
	int ret, x, times = 0;

    while (1)
    {
        printf("请输入x的值[0-100] : ");
		if (times && ret == 1) {
			printf("输入有错[ret=0 x=%d],请重新输入\n", x);
			printf("请输入x的值[0-100] : ");
		}
        ret = scanf("%d", &x);
        if (ret == 1 && (x >= 0 && x <= 100))
            break;
		printf("输入有错[ret=%d x=%d],请重新输入\n", ret, x);
		times = 0;
		while (getchar() != '\n') {
			times++;
		}
        
    }

	printf("ret=%d x=%d\n", ret, x);

	return 0;
}
