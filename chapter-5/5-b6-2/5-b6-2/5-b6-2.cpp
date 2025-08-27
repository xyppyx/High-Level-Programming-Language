/*2353583 信11 徐云鹏*/
#include <iostream>
#include <iomanip>
using namespace std;

int plate[3][10] = { 0 }, num[3] = { 0 };
int times = 1;

void print()
{
    cout << "A:";
    if (plate[0][0] != 10)
        cout << " ";
    for (int i = 0; i < num[0]; i++)
        cout << plate[0][i] << " ";
    for (int i = 0; i < 10 - num[0]; i++)
        cout << "  ";

    cout << "B:";
    if (plate[1][0] != 10)
        cout << " ";
    for (int i = 0; i < num[1]; i++)
        cout << plate[1][i] << " ";
    for (int i = 0; i < 10 - num[1]; i++)
        cout << "  ";

    cout << "C:";
    if (plate[2][0] != 10)
        cout << " ";
    for (int i = 0; i < num[2]; i++)
        cout << plate[2][i] << " ";
    for (int i = 0; i < 10 - num[2]; i++)
        cout << "  ";
    cout << endl;
    return;
}

void move(char a, char b)
{
    int fir = a - 'A';
    int sec = b - 'A';
    
    plate[sec][num[sec]++] = plate[fir][--num[fir]];
    return;
}

void hanoi(int n, char src, char tmp, char dst)
{

    if (n == 0) {
        return;
    }
    hanoi(n - 1, src, dst, tmp);

    cout << "第" << std::right << setw(4) << times++ << " 步(" << setw(2) << n << "): " << src << "-->" << dst << " ";
    move(src, dst);
    print();

    hanoi(n - 1, tmp, src, dst);

}

int main()
{
    int n;
    while (1) {
        cout << "请输入汉诺塔的层数(1-10)" << endl;
        cin >> n;
        if (cin.good() && 1 <= n && n <= 10) {
            cin.ignore(1024, '\n');
            break;
        }
        cin.clear();
        cin.ignore(1024, '\n');
    }
    //  起始 目标 中间
    char src, dst, tmp;

    while (1) {
        cout << "请输入起始柱(A-C)" << endl;
        cin >> src;
        if ('a' <= src && src <= 'c') {
            src -= 32;
        }
        if (cin.good() && 'A' <= src && src <= 'C') {
            cin.ignore(1024, '\n');
            break;
        }
        cin.clear();
        cin.ignore(1024, '\n');
    }
    while (1) {
        cout << "请输入目标柱(A-C)" << endl;
        cin >> dst;
        if ('a' <= dst && dst <= 'c') {
            dst -= 32;
        }
        if (dst == src) {
            cout << "目标柱(" << dst << ")不能与起始柱(" << src << ")相同" << endl;
        }
        if (cin.good() && 'A' <= dst && dst <= 'C' && dst != src) {
            cin.ignore(1024, '\n');
            break;
        }
        cin.clear();
        cin.ignore(1024, '\n');
    }

    //转大写
    for (int i = 'A'; i <= 'C'; i++) {
        if (i != src && i != dst) {
            tmp = i;
        }
    }

    //初始化 num[i]
    if (src == 'A')
    {
        num[0] = n;
    }
    else if (src == 'B')
    {
        num[1] = n;
    }
    else
    {
        num[2] = n;
    }

    //初始化plate
    if (src == 'A')
    {
        for (int i = 0; i < n; i++)
            plate[0][i] = n - i;
    }
    else if (src == 'B')
    {
        for (int i = 0; i < n; i++)
            plate[1][i] = n - i;
    }
    else
    {
        for (int i = 0; i < n; i++)
            plate[2][i] = n - i;
    }

    cout << "初始:                ";
    print();
    hanoi(n, src, tmp, dst);

    return 0;
}