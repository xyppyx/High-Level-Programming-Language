/*2353583 信11 徐云鹏*/
#include <iostream>
#include<cmath>
#include<iomanip>
using namespace std;

int main()
{
    double num;
    cout << "请输入[0-100亿)之间的数字:"<<endl;
    cin >> num;

    // 将浮点数转换为整数部分和小数部分
    double num_int = floor(num);
    double num_dec = num - num_int;
    int num_dec_2 = round(num_dec * 100);

    // 输出整数部分的每一位数字          9999999999.99
    cout << "十亿位 : " << int(num_int / 1000000000) << endl;
    num_int -= int(num_int / 1000000000) * double(1000000000);
    cout << "亿位   : " << int(num_int / 100000000) << endl;
    num_int -= int(num_int / 100000000)  * 100000000;
    cout << "千万位 : " << int(num_int / 10000000) << endl;
    num_int -= int(num_int / 10000000)   * 10000000;
    cout << "百万位 : " << int(num_int / 1000000) << endl;
    num_int -= int(num_int / 1000000)    * 1000000;
    cout << "十万位 : " << int(num_int / 100000) << endl;
    num_int -= int(num_int / 100000)     * 100000;
    cout << "万位   : " << int(num_int / 10000) << endl;
    num_int -= int(num_int / 10000)      * 10000;
    cout << "千位   : " << int(num_int / 1000) << endl;
    num_int -= int(num_int / 1000)       * 1000;
    cout << "百位   : " << int(num_int / 100) << endl;
    num_int -= int(num_int / 100)        * 100;
    cout << "十位   : " << int(num_int / 10) << endl;
    num_int -= int(num_int / 10)         * 10;
    cout << "圆     : " << int(num_int / 1) << endl;

    // 输出小数部分的每一位数字
    cout << "角     : " << num_dec_2 / 10 << endl;
    cout << "分     : " << num_dec_2 % 10 << endl;

    return 0;
}
