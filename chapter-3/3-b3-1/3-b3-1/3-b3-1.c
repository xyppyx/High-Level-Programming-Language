/*2353583 信11 徐云鹏*/
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include<math.h>

int main()
{
    double num;
    printf("请输入[0-100亿)之间的数字:\n");
    scanf("%lf",&num);

    // 将浮点数转换为整数部分和小数部分
    double num_int = floor(num);
    double num_dec = num - num_int;
    double num_dec_2 = round(num_dec * 100);

    // 输出整数部分的每一位数字          
    printf("十亿位 : %d\n", (int)(num_int / 1000000000));
    num_int -= (int)(num_int / 1000000000) * (double)1000000000;
    printf("亿位   : %d\n", (int)(num_int / 100000000));
    num_int -= (int)(num_int / 100000000) * 100000000;
    printf("千万位 : %d\n", (int)(num_int / 10000000));
    num_int -= (int)(num_int / 10000000) * 10000000;
    printf("百万位 : %d\n", (int)(num_int / 1000000));
    num_int -= (int)(num_int / 1000000) * 1000000;
    printf("十万位 : %d\n", (int)(num_int / 100000));
    num_int -= (int)(num_int / 100000) * 100000;
    printf("万位   : %d\n", (int)(num_int / 10000));
    num_int -= (int)(num_int / 10000) * 10000;
    printf("千位   : %d\n", (int)(num_int / 1000));
    num_int -= (int)(num_int / 1000) * 1000;
    printf("百位   : %d\n", (int)(num_int / 100));
    num_int -= (int)(num_int / 100) * 100;
    printf("十位   : %d\n", (int)(num_int / 10));
    num_int -= (int)(num_int / 10) * 10;
    printf("圆     : %d\n", (int)(num_int / 1));

    // 输出小数部分的每一位数字
    printf("角     : %d\n", (int)num_dec_2 / 10);
    printf("分     : %d\n", (int)num_dec_2 % 10);

    return 0;
}
