/*2353583 信11 徐云鹏*/
#include <stdio.h>

int plate1[10] = { 0 }, plate2[10] = { 0 }, plate3[10] = { 0 };
int times = 1, num1 = 0, num2 = 0, num3 = 0;

void print()
{
    printf("A:");
    if (plate1[0] != 10)
        printf(" ");
    for (int i = 0; i < num1; i++)
        printf("%d ", plate1[i]);
    for (int i = 0; i < 10 - num1; i++)
        printf("  ");

    printf("B:");
    if (plate2[0] != 10)
        printf(" ");
    for (int i = 0; i < num2; i++)
        printf("%d ", plate2[i]);
    for (int i = 0; i < 10 - num2; i++)
        printf("  ");

    printf("C:");
    if (plate3[0] != 10)
        printf(" ");
    for (int i = 0; i < num3; i++)
        printf("%d ", plate3[i]);
    for (int i = 0; i < 10 - num3; i++)
        printf("  ");
    printf("\n");
    return;
}

void move(char a, char b)
{
    int fir = a - 'A' + 1;
    int sec = b - 'A' + 1;

    if (fir == 1 && sec == 2)
    {
        plate2[num2++] = plate1[--num1];
    }
    else if(fir == 1 && sec == 3)
    {
        plate3[num3++] = plate1[--num1];
    }
    else if (fir == 2 && sec == 1)
    {
        plate1[num1++] = plate2[--num2];
    }
    else if (fir == 2 && sec == 3)
    {
        plate3[num3++] = plate2[--num2];
    }
    else if (fir == 3 && sec == 1)
    {
        plate1[num1++] = plate3[--num3];
    }
    else if (fir == 3 && sec == 2)
    {
        plate2[num2++] = plate3[--num3];
    }

    return;
}

void hanoi(int n, char src, char tmp, char dst)
{

    if (n == 0) {
        return;
    }
    hanoi(n - 1, src, dst, tmp);

    printf("第%4d 步(%2d): %c-->%c ", times++, n, src, dst); 
    move(src, dst);
    print();

    hanoi(n - 1, tmp, src, dst);

}

int main()
{
    int n;
    while (1) {
        printf("请输入汉诺塔的层数(1-10)\n");
        int ret = scanf("%d", &n);
        if (ret == 1 && 1 <= n && n <= 10) {
            while (getchar() != '\n');
            break;
        }
        while (getchar() != '\n');
    }

    char src, dst, tmp;
    while (1) {
        printf("请输入起始柱(A-C)\n");
        int ret = scanf("%c", &src);
        if ('a' <= src && src <= 'c') {
            src -= 32;
        }
        if (ret == 1 && 'A' <= src && src <= 'C') {
            while (getchar() != '\n');
            break;
        }
        while (getchar() != '\n');
    }

    while (1) {
        printf("请输入目标柱(A-C)\n");
        int ret = scanf("%c", &dst);
        if ('a' <= dst && dst <= 'c') {
            dst -= 32;
        }
        if (dst == src) {
            printf("目标柱(%c)不能与起始柱(%c)相同\n", dst, src);
        }
        if (ret == 1 && 'A' <= dst && dst <= 'C' && dst != src) {
            while (getchar() != '\n');
            break;
        }
        while (getchar() != '\n');
    }
   
    for (int i = 'A'; i <= 'C'; i++) {
        if (i != src && i != dst) {
            tmp = i;
        }
    }
    
    
    if (src == 'A')
    {
        num1 = n;
        for (int i = 0; i < n; i++)
            plate1[i] = n - i;
    }
    else if (src == 'B')
    {
        num2 = n;
        for (int i = 0; i < n; i++)
            plate2[i] = n - i;
    }
    else
    {
        num3 = n;
        for (int i = 0; i < n; i++)
            plate3[i] = n - i;
    }
    printf("初始:                ");
    print();
    hanoi(n, src, tmp, dst);

    return 0;
}