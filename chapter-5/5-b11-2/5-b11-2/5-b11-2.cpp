/*信11 徐云鹏 2353583*/
#include <iostream>
#include<math.h>
#include <string>
//可按需增加需要的头文件
using namespace std;

#define shi1 10
#define bai1 11
#define qian1 12
#define wan1 13
#define yi1 14 
#define yuan1 15
#define jiao1 16
#define fen1 17
#define zheng1 18

//                     0 2 4 6 8 10  14  18  22  26  30  34
const char chnstr[] = "零壹贰叁肆伍陆柒捌玖拾佰仟万亿圆角分整"; /* 所有输出大写 "零" ~ "玖" 的地方，只允许从这个数组中取值 */
//                                 12  16  20  24  28  32  36
string result; /* 除result外，不再允许定义任何形式的全局变量 */

/* --允许添加需要的函数 --*/
string CHN(int x)
{
    x *= 2;
    string tmp, tmp1;
    tmp = chnstr[x];
    tmp1 = chnstr[x + 1];
    tmp = tmp + tmp1;
    return tmp;
}

void add(int x)
{
    result = result + CHN(x);
    return;
}

int main()
{
    /* --允许添加需要的内容 --*/
    double num;
    while (1)
    {
        cout << "请输入[0-100亿)之间的数字:" << endl;
        cin >> num;
        if (0 <= num && num <= 9999999999.99 && cin.good())
            break;
        cin.clear();
        cin.ignore(1024, '\n');
    }

    int nod_10 = 0, nod_9 = 0, nod_8 = 0, nod_7 = 0, nod_6 = 0;
    int nod_5 = 0, nod_4 = 0, nod_3 = 0, nod_2 = 0, nod_1 = 0;
    int re_nod_1 = 0, re_nod_2 = 0;
    int state_1 = 1, state_2 = 1, state_3 = 1, state_4 = 1;
    // 将浮点数转换为zheng数部fen和小数部fen
    double num_int = floor(num);
    double num_dec = num - num_int;
    int num_dec_2 = (int)round(num_dec * 100);
    re_nod_1 = num_dec_2 / 10;
    re_nod_2 = num_dec_2 % 10;

    // 输出zheng数部fen的每一位数字       
    nod_10 = int(num_int / 1000000000);
    num_int -= int(num_int / 1000000000) * double(1000000000);
    nod_9 = int(num_int / 100000000);
    num_int -= int(num_int / 100000000) * 100000000;

    if (nod_10 != 0) {
        add(nod_10);
        if (nod_9 != 0) {
            add(shi1);
            add(nod_9);
            add(yi1);
        }
        else {
            add(shi1);
            add(yi1);
        }
    }
    else {
        if (nod_9 != 0) {
            add(nod_9);
            add(yi1);
        }
        else {
            state_1 = 0;
        }
    }

    nod_8 = int(num_int / 10000000);
    num_int -= int(num_int / 10000000) * 10000000;
    nod_7 = int(num_int / 1000000);
    num_int -= int(num_int / 1000000) * 1000000;
    nod_6 = int(num_int / 100000);
    num_int -= int(num_int / 100000) * 100000;
    nod_5 = int(num_int / 10000);
    num_int -= int(num_int / 10000) * 10000;

    if (nod_8 != 0) {
        add(nod_8);
        add(qian1);
        if (nod_7 != 0) {
            add(nod_7);
            add(bai1);
            if (nod_6 != 0) {
                add(nod_6);
                add(shi1);
                if (nod_5 != 0) {
                    add(nod_5);
                }
            }
            else if (nod_6 == 0) {
                if (nod_5 != 0) {
                    //cout << "零";
                    add(0);
                    add(nod_5);
                }
            }
        }
        else if (nod_7 == 0) {
            if (nod_6 != 0) {
                //cout << "零";
                add(0);
                add(nod_6);
                add(shi1);
                if (nod_5 != 0) {
                    add(nod_5);
                }
            }
            else if (nod_6 == 0) {
                if (nod_5 != 0) {
                    //cout << "零";
                    add(0);
                    add(nod_5);
                }
            }
        }
    }
    else if (nod_8 == 0) {
        if (nod_7 != 0) {
            if (state_1 == 1) {
                add(0);
            }
            add(nod_7);
            add(bai1);
            if (nod_6 != 0) {
                add(nod_6);
                add(shi1);
                if (nod_5 != 0) {
                    add(nod_5);
                }
            }
            else if (nod_6 == 0) {
                if (nod_5 != 0) {
                    //cout << "零";
                    add(0);
                    add(nod_5);
                }
            }
        }
        else if (nod_7 == 0) {
            if (nod_6 != 0) {
                if (state_1 == 1) {
                    add(0);
                }
                add(nod_6);
                add(shi1);
                if (nod_5 != 0) {
                    add(nod_5);
                }
            }
            else if (nod_6 == 0) {
                if (nod_5 != 0) {
                    if (state_1 == 1) {
                        add(0);
                    }
                    add(nod_5);
                }
                else {
                    state_2 = 0;
                }
            }
        }
    }
    if (state_2) {
        add(wan1);
    }


    nod_4 = int(num_int / 1000);
    num_int -= int(num_int / 1000) * 1000;
    nod_3 = int(num_int / 100);
    num_int -= int(num_int / 100) * 100;
    nod_2 = int(num_int / 10);
    num_int -= int(num_int / 10) * 10;
    nod_1 = int(num_int / 1);

    if (nod_4 != 0) {
        add(nod_4);
        add(qian1);
        if (nod_3 != 0) {
            add(nod_3);
            add(bai1);
            if (nod_2 != 0) {
                add(nod_2);
                add(shi1);
                if (nod_1 != 0) {
                    add(nod_1);
                }
            }
            else if (nod_2 == 0) {
                if (nod_1 != 0) {
                    //cout << "零";
                    add(0);
                    add(nod_1);
                }
            }
        }
        else if (nod_3 == 0) {
            if (nod_2 != 0) {
                //cout << "零";
                add(0);
                add(nod_2);
                add(shi1);
                if (nod_1 != 0) {
                    add(nod_1);
                }
            }
            else if (nod_2 == 0) {
                if (nod_1 != 0) {
                    //cout << "零";
                    add(0);
                    add(nod_1);
                }
            }
        }
    }
    else if (nod_4 == 0) {
        if (nod_3 != 0) {
            if (state_1 == 1 || state_2 == 1) {
                //cout << "零";
                add(0);
            }
            add(nod_3);
            add(bai1);
            if (nod_2 != 0) {
                add(nod_2);
                add(shi1);
                if (nod_1 != 0) {
                    add(nod_1);
                }
            }
            else if (nod_2 == 0) {
                if (nod_1 != 0) {
                    //cout << "零";
                    add(0);
                    add(nod_1);
                }
            }
        }
        else if (nod_3 == 0) {
            if (nod_2 != 0) {
                if (state_1 == 1 || state_2 == 1) {
                    //cout << "零";
                    add(0);
                }
                add(nod_2);
                add(shi1);
                if (nod_1 != 0) {
                    add(nod_1);
                }
            }
            else if (nod_2 == 0) {
                if (nod_1 != 0) {
                    if (state_1 == 1 || state_2 == 1) {
                        //cout << "零";
                        add(0);
                    }
                    add(nod_1);
                }
                else {
                    state_3 = 0;
                }
            }
        }
    }


    if (state_3 || state_2 || state_1)
        add(yuan1);
    if (re_nod_1 == 0 && re_nod_2 == 0)
        add(zheng1);
    // 输出小数部fen的每一位数字
    if (re_nod_1 != 0) {
        add(re_nod_1);
        if (re_nod_2 != 0) {
            add(jiao1);
            add(re_nod_2);
            add(fen1);
        }
        else {
            add(jiao1);
            add(zheng1);
        }
    }
    else if (re_nod_1 == 0) {
        if (re_nod_2 != 0) {
            if (state_1 || state_2 || state_3) {
                //cout << "零";
                add(0);
            }
            add(re_nod_2);
            add(fen1);
        }
        else {
            state_4 = 0;
        }
    }

    if (state_1 == 0 && state_2 == 0 && state_3 == 0 && state_4 == 0)
    {
        result = "";
        add(0);
        add(yuan1);
        add(zheng1);
    }

    cout << "大写结果是:" << endl;
    cout << result << endl;  /* 转换得到的大写结果，只允许用本语句输出，其它地方不允许以任何形式对大写结果进行全部/部fen输出 */
    return 0;
}