/*2353583 信11 徐云鹏*/
#include <iostream>
#include <cmath> 
using namespace std;

/* 可根据需要添加相应的内容 */

/***************************************************************************
  函数名称：
  功    能：输出大写的0~9
  输入参数：
  返 回 值：
  说    明：除本函数外，不允许任何函数中输出“零”-“玖”!!!!!!
***************************************************************************/
void daxie(int num, int flag_of_zero)
{
    /* 不允许对本函数做任何修改 */
    switch (num) {
    case 0:
    if (flag_of_zero)	//此标记什么意思请自行思考
        cout << "零";
    break;
    case 1:
    cout << "壹";
    break;
    case 2:
    cout << "贰";
    break;
    case 3:
    cout << "叁";
    break;
    case 4:
    cout << "肆";
    break;
    case 5:
    cout << "伍";
    break;
    case 6:
    cout << "陆";
    break;
    case 7:
    cout << "柒";
    break;
    case 8:
    cout << "捌";
    break;
    case 9:
    cout << "玖";
    break;
    default:
    cout << "error";
    break;
    }
}

/* 可根据需要自定义其它函数(也可以不定义) */

int main()
{
    double num;
    cout << "请输入[0-100亿)之间的数字:\n";
    cin >> num;
    cout << "大写结果是:\n";

    if (num == 0) {
        daxie(0, 1);
        cout << "圆整\n";
        return 0;
    }

    int nod_10 = 0, nod_9 = 0, nod_8 = 0, nod_7 = 0, nod_6 = 0;
    int nod_5 = 0, nod_4 = 0, nod_3 = 0, nod_2 = 0, nod_1 = 0;
    int re_nod_1 = 0, re_nod_2 = 0;
    int state_1 = 1, state_2 = 1, state_3 = 1, state_4 = 1;
    // 将浮点数转换为整数部分和小数部分
    double num_int = floor(num);
    double num_dec = num - num_int;
    int num_dec_2 = (int)round(num_dec * 100);
    re_nod_1 = num_dec_2 / 10;
    re_nod_2 = num_dec_2 % 10;

    // 输出整数部分的每一位数字       
    nod_10 = int(num_int / 1000000000);
    num_int -= int(num_int / 1000000000) * double(1000000000);
    nod_9 = int(num_int / 100000000);
    num_int -= int(num_int / 100000000) * 100000000;

    if (nod_10 != 0) {
        daxie(nod_10, 0);
        if (nod_9 != 0) {
            cout << "拾";
            daxie(nod_9, 0);
            cout << "亿";
        }
        else {
            cout << "拾亿";
        }
    }
    else {
        if (nod_9 != 0) {
            daxie(nod_9, 0);
            cout << "亿";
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
        daxie(nod_8, 0);
        cout << "仟";
        if (nod_7 != 0) {
            daxie(nod_7, 0);
            cout << "佰";
            if (nod_6 != 0) {
                daxie(nod_6, 0);
                cout << "拾";
                if (nod_5 != 0) {
                    daxie(nod_5, 0);
                }
            }
            else if (nod_6 == 0) {
                if (nod_5 != 0) {
                    //cout << "零";
                    daxie(0, 1);
                    daxie(nod_5, 1);
                }
            }
        }
        else if (nod_7 == 0) {
            if (nod_6 != 0) {
                //cout << "零";
                daxie(0, 1);
                daxie(nod_6, 1);
                cout << "拾";
                if (nod_5 != 0) {
                    daxie(nod_5, 0);
                }
            }
            else if (nod_6 == 0) {
                if (nod_5 != 0) {
                    //cout << "零";
                    daxie(0, 1);
                    daxie(nod_5, 1);
                }
            }
        }
    }
    else if (nod_8 == 0) {
        if (nod_7 != 0) {
            /*if (state_1 == 1) {
                cout << "零";
            }*/
            daxie(0, state_1);
            daxie(nod_7, state_1);
            cout << "佰";
            if (nod_6 != 0) {
                daxie(nod_6, 0);
                cout << "拾";
                if (nod_5 != 0) {
                    daxie(nod_5, 0);
                }
            }
            else if (nod_6 == 0) {
                if (nod_5 != 0) {
                    //cout << "零";
                    daxie(0, 1);
                    daxie(nod_5, 1);
                }
            }
        }
        else if (nod_7 == 0) {
            if (nod_6 != 0) {
                /*if (state_1 == 1) {
                    cout << "零";
                }*/
                daxie(0, state_1);
                daxie(nod_6, state_1);
                cout << "拾";
                if (nod_5 != 0) {
                    daxie(nod_5, 0);
                }
            }
            else if (nod_6 == 0) {
                if (nod_5 != 0) {
                    /*if (state_1 == 1) {
                        cout << "零";
                    }*/
                    daxie(0, state_1);
                    daxie(nod_5, state_1);
                }
                else {
                    state_2 = 0;
                }
            }
        }
    }
    if (state_2) {
        cout << "万";
    }

    nod_4 = int(num_int / 1000);
    num_int -= int(num_int / 1000) * 1000;
    nod_3 = int(num_int / 100);
    num_int -= int(num_int / 100) * 100;
    nod_2 = int(num_int / 10);
    num_int -= int(num_int / 10) * 10;
    nod_1 = int(num_int / 1);

    if (nod_4 != 0) {
        daxie(nod_4, 0);
        cout << "仟";
        if (nod_3 != 0) {
            daxie(nod_3, 0);
            cout << "佰";
            if (nod_2 != 0) {
                daxie(nod_2, 0);
                cout << "拾";
                if (nod_1 != 0) {
                    daxie(nod_1, 0);
                }
            }
            else if (nod_2 == 0) {
                if (nod_1 != 0) {
                    //cout << "零";
                    daxie(0, 1);
                    daxie(nod_1, 0);
                }
            }
        }
        else if (nod_3 == 0) {
            if (nod_2 != 0) {
                //cout << "零";
                daxie(0, 1);
                daxie(nod_2, 0);
                cout << "拾";
                if (nod_1 != 0) {
                    daxie(nod_1, 0);
                }
            }
            else if (nod_2 == 0) {
                if (nod_1 != 0) {
                    //cout << "零";
                    daxie(0, 1);
                    daxie(nod_1, 0);
                }
            }
        }
    }
    else if (nod_4 == 0) {
        if (nod_3 != 0) {
            if (state_1 == 1 || state_2 == 1) {
                //cout << "零";
                daxie(0, 1);
            }
            daxie(nod_3, 0);
            cout << "佰";
            if (nod_2 != 0) {
                daxie(nod_2, 0);
                cout << "拾";
                if (nod_1 != 0) {
                    daxie(nod_1, 0);
                }
            }
            else if (nod_2 == 0) {
                if (nod_1 != 0) {
                    //cout << "零";
                    daxie(0, 1);
                    daxie(nod_1, 0);
                }
            }
        }
        else if (nod_3 == 0) {
            if (nod_2 != 0) {
                if (state_1 == 1 || state_2 == 1) {
                    //cout << "零";
                    daxie(0, 1);
                }
                daxie(nod_2, 0);
                cout << "拾";
                if (nod_1 != 0) {
                    daxie(nod_1, 0);
                }
            }
            else if (nod_2 == 0) {
                if (nod_1 != 0) {
                    if (state_1 == 1 || state_2 == 1) {
                        //cout << "零";
                        daxie(0, 1);
                    }
                    daxie(nod_1, 0);
                }
                else {
                    state_3 = 0;
                }
            }
        }
    }


    if (state_3 || state_2 || state_1)cout << "圆";
    if (re_nod_1 == 0 && re_nod_2 == 0) {
        cout << "整";
    }
    // 输出小数部分的每一位数字
    if (re_nod_1 != 0) {
        daxie(re_nod_1, 0);
        if (re_nod_2 != 0) {
            cout << "角";
            daxie(re_nod_2, 0);
            cout << "分";
        }
        else {
            cout << "角整";
        }
    }
    else if (re_nod_1 == 0) {
        if (re_nod_2 != 0) {
            if (state_1 || state_2 || state_3) {
                //cout << "零";
                daxie(0, 1);
            }
            daxie(re_nod_2, 0);
            cout << "分";
        }
        else {
            state_4 = 0;
        }
    }
    cout << endl;
    return 0;
}