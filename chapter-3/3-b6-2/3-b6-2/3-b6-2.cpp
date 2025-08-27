/*2353583 –≈11 –Ï‘∆≈Ù*/
#include<iostream>
#include<cmath>
#include<iomanip>
using namespace std;

/*if (10) {
    if (nod_10 == 9) {
        cout <<     "æ¡";
    }
    else if (nod_10 == 8) {
        cout <<     "∞∆";
    }
    else if (nod_10 == 7) {
        cout <<     "∆‚";
    }
    else if (nod_10 == 6) {
        cout <<     "¬Ω";
    }
    else if (nod_10 == 5) {
        cout <<     "ŒÈ";
    }
    else if (nod_10 == 4) {
        cout <<     "À¡";
    }
    else if (nod_10 == 3) {
        cout <<     "»˛";
    }
    else if (nod_10 == 2) {
        cout <<     "∑°";
    }
    else if (nod_10 == 1) {
        cout <<     "“º";
    }
}
*/

//¡„“º∑°»˛À¡ŒÈ¬Ω∆‚∞∆æ¡ “⁄ÕÚ«™∞€ ∞ ‘≤Ω«∑÷’˚
//0 1 2 3 4 5 6 7 8 9
//99 9999 9999
int main()
{
    double num;
    cout<<"«Î ‰»Î[0-100“⁄)÷Æº‰µƒ ˝◊÷:\n";
    cin>>num;
    cout<<"¥Û–¥Ω·π˚ «:\n";

    if (num == 0) {
        cout<<"¡„‘≤’˚\n";
        return 0;
    }

    int nod_10 = 0, nod_9 = 0, nod_8 = 0, nod_7 = 0, nod_6 = 0;
    int nod_5 = 0, nod_4 = 0, nod_3 = 0, nod_2 = 0, nod_1 = 0;
    int re_nod_1 = 0, re_nod_2 = 0;
    int state_1 = 1, state_2 = 1, state_3 = 1, state_4 = 1;
    // Ω´∏°µ„ ˝◊™ªªŒ™’˚ ˝≤ø∑÷∫Õ–° ˝≤ø∑÷
    double num_int = floor(num);
    double num_dec = num - num_int;
    int num_dec_2 = (int)round(num_dec * 100);
    re_nod_1 = num_dec_2 / 10;
    re_nod_2 = num_dec_2 % 10;

    //  ‰≥ˆ’˚ ˝≤ø∑÷µƒ√ø“ªŒª ˝◊÷       
    nod_10 = int(num_int / 1000000000);
    num_int -= int(num_int / 1000000000) * double(1000000000);
    nod_9  = int(num_int / 100000000);
    num_int -= int(num_int / 100000000) * 100000000;

    if (nod_10 != 0) {
        if (10) {
            if (nod_10 == 9) {
                cout<<"æ¡";
            }
            else if (nod_10 == 8) {
                cout<<"∞∆";
            }
            else if (nod_10 == 7) {
                cout << "∆‚";
            }
            else if (nod_10 == 6) {
                cout << "¬Ω";
            }
            else if (nod_10 == 5) {
                cout << "ŒÈ";
            }
            else if (nod_10 == 4) {
                cout << "À¡";
            }
            else if (nod_10 == 3) {
                cout << "»˛";
            }
            else if (nod_10 == 2) {
                cout << "∑°";
            }
            else if (nod_10 == 1) {
                cout << "“º";
            }
        }
        if (nod_9 != 0) {
            cout<<" ∞";
            if (9) {
                if (nod_9 == 9) {
                    cout << "æ¡";
                }
                else if (nod_9 == 8) {
                    cout << "∞∆";
                }
                else if (nod_9 == 7) {
                    cout << "∆‚";
                }
                else if (nod_9 == 6) {
                    cout << "¬Ω";
                }
                else if (nod_9 == 5) {
                    cout << "ŒÈ";
                }
                else if (nod_9 == 4) {
                    cout << "À¡";
                }
                else if (nod_9 == 3) {
                    cout << "»˛";
                }
                else if (nod_9 == 2) {
                    cout << "∑°";
                }
                else if (nod_9 == 1) {
                    cout << "“º";
                }
            }
            cout << "“⁄";
        }
        else {
            cout << " ∞“⁄";
        }
    }
    else {
        if (nod_9 != 0) {
            if (9) {
                if (nod_9 == 9) {
                    cout << "æ¡";
                }
                else if (nod_9 == 8) {
                    cout << "∞∆";
                }
                else if (nod_9 == 7) {
                    cout << "∆‚";
                }
                else if (nod_9 == 6) {
                    cout << "¬Ω";
                }
                else if (nod_9 == 5) {
                    cout << "ŒÈ";
                }
                else if (nod_9 == 4) {
                    cout << "À¡";
                }
                else if (nod_9 == 3) {
                    cout << "»˛";
                }
                else if (nod_9 == 2) {
                    cout << "∑°";
                }
                else if (nod_9 == 1) {
                    cout << "“º";
                }
            }
            cout << "“⁄";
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
        if (8) {
            if (nod_8 == 9) {
                cout << "æ¡";
            }
            else if (nod_8 == 8) {
                cout << "∞∆";
            }
            else if (nod_8 == 7) {
                cout << "∆‚";
            }
            else if (nod_8 == 6) {
                cout << "¬Ω";
            }
            else if (nod_8 == 5) {
                cout << "ŒÈ";
            }
            else if (nod_8 == 4) {
                cout << "À¡";
            }
            else if (nod_8 == 3) {
                cout << "»˛";
            }
            else if (nod_8 == 2) {
                cout << "∑°";
            }
            else if (nod_8 == 1) {
                cout << "“º";
            }
        }
        cout << "«™";
        if (nod_7 != 0) {
            if (7) {
                if (nod_7 == 9) {
                    cout << "æ¡";
                }
                else if (nod_7 == 8) {
                    cout << "∞∆";
                }
                else if (nod_7 == 7) {
                    cout << "∆‚";
                }
                else if (nod_7 == 6) {
                    cout << "¬Ω";
                }
                else if (nod_7 == 5) {
                    cout << "ŒÈ";
                }
                else if (nod_7 == 4) {
                    cout << "À¡";
                }
                else if (nod_7 == 3) {
                    cout << "»˛";
                }
                else if (nod_7 == 2) {
                    cout << "∑°";
                }
                else if (nod_7 == 1) {
                    cout << "“º";
                }
            }
            cout << "∞€";
            if (nod_6 != 0) {
                if (6) {
                    if (nod_6 == 9) {
                        cout << "æ¡";
                    }
                    else if (nod_6 == 8) {
                        cout << "∞∆";
                    }
                    else if (nod_6 == 7) {
                        cout << "∆‚";
                    }
                    else if (nod_6 == 6) {
                        cout << "¬Ω";
                    }
                    else if (nod_6 == 5) {
                        cout << "ŒÈ";
                    }
                    else if (nod_6 == 4) {
                        cout << "À¡";
                    }
                    else if (nod_6 == 3) {
                        cout << "»˛";
                    }
                    else if (nod_6 == 2) {
                        cout << "∑°";
                    }
                    else if (nod_6 == 1) {
                        cout << "“º";
                    }
                }
                cout << " ∞";
                if (nod_5 != 0) {
                    if (5) {
                        if (nod_5 == 9) {
                            cout << "æ¡";
                        }
                        else if (nod_5 == 8) {
                            cout << "∞∆";
                        }
                        else if (nod_5 == 7) {
                            cout << "∆‚";
                        }
                        else if (nod_5 == 6) {
                            cout << "¬Ω";
                        }
                        else if (nod_5 == 5) {
                            cout << "ŒÈ";
                        }
                        else if (nod_5 == 4) {
                            cout << "À¡";
                        }
                        else if (nod_5 == 3) {
                            cout << "»˛";
                        }
                        else if (nod_5 == 2) {
                            cout << "∑°";
                        }
                        else if (nod_5 == 1) {
                            cout << "“º";
                        }
                    }
                }
            }
            else if (nod_6 == 0) {
                if (nod_5 != 0) {
                    cout << "¡„";
                    if (5) {
                        if (nod_5 == 9) {
                            cout << "æ¡";
                        }
                        else if (nod_5 == 8) {
                            cout << "∞∆";
                        }
                        else if (nod_5 == 7) {
                            cout << "∆‚";
                        }
                        else if (nod_5 == 6) {
                            cout << "¬Ω";
                        }
                        else if (nod_5 == 5) {
                            cout << "ŒÈ";
                        }
                        else if (nod_5 == 4) {
                            cout << "À¡";
                        }
                        else if (nod_5 == 3) {
                            cout << "»˛";
                        }
                        else if (nod_5 == 2) {
                            cout << "∑°";
                        }
                        else if (nod_5 == 1) {
                            cout << "“º";
                        }
                    }
                }
            }
        }
        else if(nod_7 == 0){
            if (nod_6 != 0) {
                cout << "¡„";
                if (6) {
                    if (nod_6 == 9) {
                        cout << "æ¡";
                    }
                    else if (nod_6 == 8) {
                        cout << "∞∆";
                    }
                    else if (nod_6 == 7) {
                        cout << "∆‚";
                    }
                    else if (nod_6 == 6) {
                        cout << "¬Ω";
                    }
                    else if (nod_6 == 5) {
                        cout << "ŒÈ";
                    }
                    else if (nod_6 == 4) {
                        cout << "À¡";
                    }
                    else if (nod_6 == 3) {
                        cout << "»˛";
                    }
                    else if (nod_6 == 2) {
                        cout << "∑°";
                    }
                    else if (nod_6 == 1) {
                        cout << "“º";
                    }
                }
                cout << " ∞";
                if (nod_5 != 0) {
                    if (5) {
                        if (nod_5 == 9) {
                            cout << "æ¡";
                        }
                        else if (nod_5 == 8) {
                            cout << "∞∆";
                        }
                        else if (nod_5 == 7) {
                            cout << "∆‚";
                        }
                        else if (nod_5 == 6) {
                            cout << "¬Ω";
                        }
                        else if (nod_5 == 5) {
                            cout << "ŒÈ";
                        }
                        else if (nod_5 == 4) {
                            cout << "À¡";
                        }
                        else if (nod_5 == 3) {
                            cout << "»˛";
                        }
                        else if (nod_5 == 2) {
                            cout << "∑°";
                        }
                        else if (nod_5 == 1) {
                            cout << "“º";
                        }
                    }
                }
            }
            else if (nod_6 == 0) {
                if (nod_5 != 0) {
                    cout << "¡„";
                    if (5) {
                        if (nod_5 == 9) {
                            cout << "æ¡";
                        }
                        else if (nod_5 == 8) {
                            cout << "∞∆";
                        }
                        else if (nod_5 == 7) {
                            cout << "∆‚";
                        }
                        else if (nod_5 == 6) {
                            cout << "¬Ω";
                        }
                        else if (nod_5 == 5) {
                            cout << "ŒÈ";
                        }
                        else if (nod_5 == 4) {
                            cout << "À¡";
                        }
                        else if (nod_5 == 3) {
                            cout << "»˛";
                        }
                        else if (nod_5 == 2) {
                            cout << "∑°";
                        }
                        else if (nod_5 == 1) {
                            cout << "“º";
                        }
                    }
                }
            }
        }
    }
    else if(nod_8 == 0){
        if (nod_7 != 0) {
            if (state_1 == 1) {
                cout << "¡„";
            }
            if (7) {
                if (nod_7 == 9) {
                    cout << "æ¡";
                }
                else if (nod_7 == 8) {
                    cout << "∞∆";
                }
                else if (nod_7 == 7) {
                    cout << "∆‚";
                }
                else if (nod_7 == 6) {
                    cout << "¬Ω";
                }
                else if (nod_7 == 5) {
                    cout << "ŒÈ";
                }
                else if (nod_7 == 4) {
                    cout << "À¡";
                }
                else if (nod_7 == 3) {
                    cout << "»˛";
                }
                else if (nod_7 == 2) {
                    cout << "∑°";
                }
                else if (nod_7 == 1) {
                    cout << "“º";
                }
            }
            cout << "∞€";
            if (nod_6 != 0) {
                if (6) {
                    if (nod_6 == 9) {
                        cout << "æ¡";
                    }
                    else if (nod_6 == 8) {
                        cout << "∞∆";
                    }
                    else if (nod_6 == 7) {
                        cout << "∆‚";
                    }
                    else if (nod_6 == 6) {
                        cout << "¬Ω";
                    }
                    else if (nod_6 == 5) {
                        cout << "ŒÈ";
                    }
                    else if (nod_6 == 4) {
                        cout << "À¡";
                    }
                    else if (nod_6 == 3) {
                        cout << "»˛";
                    }
                    else if (nod_6 == 2) {
                        cout << "∑°";
                    }
                    else if (nod_6 == 1) {
                        cout << "“º";
                    }
                }
                cout << " ∞";
                if (nod_5 != 0) {
                    if (5) {
                        if (nod_5 == 9) {
                            cout << "æ¡";
                        }
                        else if (nod_5 == 8) {
                            cout << "∞∆";
                        }
                        else if (nod_5 == 7) {
                            cout << "∆‚";
                        }
                        else if (nod_5 == 6) {
                            cout << "¬Ω";
                        }
                        else if (nod_5 == 5) {
                            cout << "ŒÈ";
                        }
                        else if (nod_5 == 4) {
                            cout << "À¡";
                        }
                        else if (nod_5 == 3) {
                            cout << "»˛";
                        }
                        else if (nod_5 == 2) {
                            cout << "∑°";
                        }
                        else if (nod_5 == 1) {
                            cout << "“º";
                        }
                    }
                }
            }
            else if(nod_6 == 0){
                if (nod_5 != 0) {
                    cout << "¡„";
                    if (5) {
                        if (nod_5 == 9) {
                            cout << "æ¡";
                        }
                        else if (nod_5 == 8) {
                            cout << "∞∆";
                        }
                        else if (nod_5 == 7) {
                            cout << "∆‚";
                        }
                        else if (nod_5 == 6) {
                            cout << "¬Ω";
                        }
                        else if (nod_5 == 5) {
                            cout << "ŒÈ";
                        }
                        else if (nod_5 == 4) {
                            cout << "À¡";
                        }
                        else if (nod_5 == 3) {
                            cout << "»˛";
                        }
                        else if (nod_5 == 2) {
                            cout << "∑°";
                        }
                        else if (nod_5 == 1) {
                            cout << "“º";
                        }
                    }
                }
            }
        }
        else if(nod_7 == 0){
            if (nod_6 != 0) {
                    if (state_1 == 1) {
                        cout << "¡„";
                    }
                    if (6) {
                        if (nod_6 == 9) {
                            cout << "æ¡";
                        }
                        else if (nod_6 == 8) {
                            cout << "∞∆";
                        }
                        else if (nod_6 == 7) {
                            cout << "∆‚";
                        }
                        else if (nod_6 == 6) {
                            cout << "¬Ω";
                        }
                        else if (nod_6 == 5) {
                            cout << "ŒÈ";
                        }
                        else if (nod_6 == 4) {
                            cout << "À¡";
                        }
                        else if (nod_6 == 3) {
                            cout << "»˛";
                        }
                        else if (nod_6 == 2) {
                            cout << "∑°";
                        }
                        else if (nod_6 == 1) {
                            cout << "“º";
                        }
                    }
                    cout << " ∞";
                    if (nod_5 != 0) {
                        if (5) {
                            if (nod_5 == 9) {
                                cout << "æ¡";
                            }
                            else if (nod_5 == 8) {
                                cout << "∞∆";
                            }
                            else if (nod_5 == 7) {
                                cout << "∆‚";
                            }
                            else if (nod_5 == 6) {
                                cout << "¬Ω";
                            }
                            else if (nod_5 == 5) {
                                cout << "ŒÈ";
                            }
                            else if (nod_5 == 4) {
                                cout << "À¡";
                            }
                            else if (nod_5 == 3) {
                                cout << "»˛";
                            }
                            else if (nod_5 == 2) {
                                cout << "∑°";
                            }
                            else if (nod_5 == 1) {
                                cout << "“º";
                            }
                        }
                    }
            }
            else if(nod_6 == 0){
                if (nod_5 != 0) {
                    if (state_1 == 1) {
                        cout << "¡„";
                    }
                    if (5) {
                        if (nod_5 == 9) {
                            cout << "æ¡";
                        }
                        else if (nod_5 == 8) {
                            cout << "∞∆";
                        }
                        else if (nod_5 == 7) {
                            cout << "∆‚";
                        }
                        else if (nod_5 == 6) {
                            cout << "¬Ω";
                        }
                        else if (nod_5 == 5) {
                            cout << "ŒÈ";
                        }
                        else if (nod_5 == 4) {
                            cout << "À¡";
                        }
                        else if (nod_5 == 3) {
                            cout << "»˛";
                        }
                        else if (nod_5 == 2) {
                            cout << "∑°";
                        }
                        else if (nod_5 == 1) {
                            cout << "“º";
                        }
                    }
                }
                else {
                    state_2 = 0;
                }
            }
        }
    }
    if (state_2) {
        cout << "ÕÚ";
    }

    nod_4 = int(num_int / 1000);
    num_int -= int(num_int / 1000) * 1000;
    nod_3 = int(num_int / 100);
    num_int -= int(num_int / 100) * 100;
    nod_2 = int(num_int / 10);
    num_int -= int(num_int / 10) * 10;
    nod_1 = int(num_int / 1);

    if (nod_4 != 0) {
        if (4) {
            if (nod_4 == 9) {
                cout << "æ¡";
            }
            else if (nod_4 == 8) {
                cout << "∞∆";
            }
            else if (nod_4 == 7) {
                cout << "∆‚";
            }
            else if (nod_4 == 6) {
                cout << "¬Ω";
            }
            else if (nod_4 == 5) {
                cout << "ŒÈ";
            }
            else if (nod_4 == 4) {
                cout << "À¡";
            }
            else if (nod_4 == 3) {
                cout << "»˛";
            }
            else if (nod_4 == 2) {
                cout << "∑°";
            }
            else if (nod_4 == 1) {
                cout << "“º";
            }
        }
        cout << "«™";
        if (nod_3 != 0) {
            if (3) {
                if (nod_3 == 9) {
                    cout << "æ¡";
                }
                else if (nod_3 == 8) {
                    cout << "∞∆";
                }
                else if (nod_3 == 7) {
                    cout << "∆‚";
                }
                else if (nod_3 == 6) {
                    cout << "¬Ω";
                }
                else if (nod_3 == 5) {
                    cout << "ŒÈ";
                }
                else if (nod_3 == 4) {
                    cout << "À¡";
                }
                else if (nod_3 == 3) {
                    cout << "»˛";
                }
                else if (nod_3 == 2) {
                    cout << "∑°";
                }
                else if (nod_3 == 1) {
                    cout << "“º";
                }
            }
            cout << "∞€";
            if (nod_2 != 0) {
                if (2) {
                    if (nod_2 == 9) {
                        cout << "æ¡";
                    }
                    else if (nod_2 == 8) {
                        cout << "∞∆";
                    }
                    else if (nod_2 == 7) {
                        cout << "∆‚";
                    }
                    else if (nod_2 == 6) {
                        cout << "¬Ω";
                    }
                    else if (nod_2 == 5) {
                        cout << "ŒÈ";
                    }
                    else if (nod_2 == 4) {
                        cout << "À¡";
                    }
                    else if (nod_2 == 3) {
                        cout << "»˛";
                    }
                    else if (nod_2 == 2) {
                        cout << "∑°";
                    }
                    else if (nod_2 == 1) {
                        cout << "“º";
                    }
                }
                cout << " ∞";
                if (nod_1 != 0) {
                    if (1) {
                        if (nod_1 == 9) {
                            cout << "æ¡";
                        }
                        else if (nod_1 == 8) {
                            cout << "∞∆";
                        }
                        else if (nod_1 == 7) {
                            cout << "∆‚";
                        }
                        else if (nod_1 == 6) {
                            cout << "¬Ω";
                        }
                        else if (nod_1 == 5) {
                            cout << "ŒÈ";
                        }
                        else if (nod_1 == 4) {
                            cout << "À¡";
                        }
                        else if (nod_1 == 3) {
                            cout << "»˛";
                        }
                        else if (nod_1 == 2) {
                            cout << "∑°";
                        }
                        else if (nod_1 == 1) {
                            cout << "“º";
                        }
                    }
                }
            }
            else if (nod_2 == 0) {
                if (nod_1 != 0) {
                    cout << "¡„";
                    if (1) {
                        if (nod_1 == 9) {
                            cout << "æ¡";
                        }
                        else if (nod_1 == 8) {
                            cout << "∞∆";
                        }
                        else if (nod_1 == 7) {
                            cout << "∆‚";
                        }
                        else if (nod_1 == 6) {
                            cout << "¬Ω";
                        }
                        else if (nod_1 == 5) {
                            cout << "ŒÈ";
                        }
                        else if (nod_1 == 4) {
                            cout << "À¡";
                        }
                        else if (nod_1 == 3) {
                            cout << "»˛";
                        }
                        else if (nod_1 == 2) {
                            cout << "∑°";
                        }
                        else if (nod_1 == 1) {
                            cout << "“º";
                        }
                    }
                }
            }
        }
        else if(nod_3 == 0){
            if (nod_2 != 0) {
                cout << "¡„";
                if (2) {
                    if (nod_2 == 9) {
                        cout << "æ¡";
                    }
                    else if (nod_2 == 8) {
                        cout << "∞∆";
                    }
                    else if (nod_2 == 7) {
                        cout << "∆‚";
                    }
                    else if (nod_2 == 6) {
                        cout << "¬Ω";
                    }
                    else if (nod_2 == 5) {
                        cout << "ŒÈ";
                    }
                    else if (nod_2 == 4) {
                        cout << "À¡";
                    }
                    else if (nod_2 == 3) {
                        cout << "»˛";
                    }
                    else if (nod_2 == 2) {
                        cout << "∑°";
                    }
                    else if (nod_2 == 1) {
                        cout << "“º";
                    }
                }
                cout << " ∞";
                if (nod_1 != 0) {
                    if (1) {
                        if (nod_1 == 9) {
                            cout << "æ¡";
                        }
                        else if (nod_1 == 8) {
                            cout << "∞∆";
                        }
                        else if (nod_1 == 7) {
                            cout << "∆‚";
                        }
                        else if (nod_1 == 6) {
                            cout << "¬Ω";
                        }
                        else if (nod_1 == 5) {
                            cout << "ŒÈ";
                        }
                        else if (nod_1 == 4) {
                            cout << "À¡";
                        }
                        else if (nod_1 == 3) {
                            cout << "»˛";
                        }
                        else if (nod_1 == 2) {
                            cout << "∑°";
                        }
                        else if (nod_1 == 1) {
                            cout << "“º";
                        }
                    }
                }
            }
            else if (nod_2 == 0) {
                if (nod_1 != 0) {
                    cout << "¡„";
                    if (1) {
                        if (nod_1 == 9) {
                            cout << "æ¡";
                        }
                        else if (nod_1 == 8) {
                            cout << "∞∆";
                        }
                        else if (nod_1 == 7) {
                            cout << "∆‚";
                        }
                        else if (nod_1 == 6) {
                            cout << "¬Ω";
                        }
                        else if (nod_1 == 5) {
                            cout << "ŒÈ";
                        }
                        else if (nod_1 == 4) {
                            cout << "À¡";
                        }
                        else if (nod_1 == 3) {
                            cout << "»˛";
                        }
                        else if (nod_1 == 2) {
                            cout << "∑°";
                        }
                        else if (nod_1 == 1) {
                            cout << "“º";
                        }
                    }
                }
            }
        }
    }
    else if(nod_4 == 0){
        if (nod_3 != 0) {
            if (state_1 == 1 || state_2 ==1) {
                cout << "¡„";
            }
            if (3) {
                if (nod_3 == 9) {
                    cout << "æ¡";
                }
                else if (nod_3 == 8) {
                    cout << "∞∆";
                }
                else if (nod_3 == 7) {
                    cout << "∆‚";
                }
                else if (nod_3 == 6) {
                    cout << "¬Ω";
                }
                else if (nod_3 == 5) {
                    cout << "ŒÈ";
                }
                else if (nod_3 == 4) {
                    cout << "À¡";
                }
                else if (nod_3 == 3) {
                    cout << "»˛";
                }
                else if (nod_3 == 2) {
                    cout << "∑°";
                }
                else if (nod_3 == 1) {
                    cout << "“º";
                }
            }
            cout << "∞€";
            if (nod_2 != 0) {
                if (2) {
                    if (nod_2 == 9) {
                        cout << "æ¡";
                    }
                    else if (nod_2 == 8) {
                        cout << "∞∆";
                    }
                    else if (nod_2 == 7) {
                        cout << "∆‚";
                    }
                    else if (nod_2 == 6) {
                        cout << "¬Ω";
                    }
                    else if (nod_2 == 5) {
                        cout << "ŒÈ";
                    }
                    else if (nod_2 == 4) {
                        cout << "À¡";
                    }
                    else if (nod_2 == 3) {
                        cout << "»˛";
                    }
                    else if (nod_2 == 2) {
                        cout << "∑°";
                    }
                    else if (nod_2 == 1) {
                        cout << "“º";
                    }
                }
                cout << " ∞";
                if (nod_1 != 0) {
                    if (1) {
                        if (nod_1 == 9) {
                            cout << "æ¡";
                        }
                        else if (nod_1 == 8) {
                            cout << "∞∆";
                        }
                        else if (nod_1 == 7) {
                            cout << "∆‚";
                        }
                        else if (nod_1 == 6) {
                            cout << "¬Ω";
                        }
                        else if (nod_1 == 5) {
                            cout << "ŒÈ";
                        }
                        else if (nod_1 == 4) {
                            cout << "À¡";
                        }
                        else if (nod_1 == 3) {
                            cout << "»˛";
                        }
                        else if (nod_1 == 2) {
                            cout << "∑°";
                        }
                        else if (nod_1 == 1) {
                            cout << "“º";
                        }
                    }
                }
            }
            else if(nod_2 == 0){
                if (nod_1 != 0) {
                    cout << "¡„";
                    if (1) {
                        if (nod_1 == 9) {
                            cout << "æ¡";
                        }
                        else if (nod_1 == 8) {
                            cout << "∞∆";
                        }
                        else if (nod_1 == 7) {
                            cout << "∆‚";
                        }
                        else if (nod_1 == 6) {
                            cout << "¬Ω";
                        }
                        else if (nod_1 == 5) {
                            cout << "ŒÈ";
                        }
                        else if (nod_1 == 4) {
                            cout << "À¡";
                        }
                        else if (nod_1 == 3) {
                            cout << "»˛";
                        }
                        else if (nod_1 == 2) {
                            cout << "∑°";
                        }
                        else if (nod_1 == 1) {
                            cout << "“º";
                        }
                    }
                }
            }
        }
        else if(nod_3 == 0){
            if (nod_2 != 0) {
                    if (state_1 == 1 || state_2 == 1) {
                        cout << "¡„";
                    }
                    if (2) {
                        if (nod_2 == 9) {
                            cout << "æ¡";
                        }
                        else if (nod_2 == 8) {
                            cout << "∞∆";
                        }
                        else if (nod_2 == 7) {
                            cout << "∆‚";
                        }
                        else if (nod_2 == 6) {
                            cout << "¬Ω";
                        }
                        else if (nod_2 == 5) {
                            cout << "ŒÈ";
                        }
                        else if (nod_2 == 4) {
                            cout << "À¡";
                        }
                        else if (nod_2 == 3) {
                            cout << "»˛";
                        }
                        else if (nod_2 == 2) {
                            cout << "∑°";
                        }
                        else if (nod_2 == 1) {
                            cout << "“º";
                        }
                    }
                    cout << " ∞";
                    if (nod_1 != 0) {
                        if (1) {
                            if (nod_1 == 9) {
                                cout << "æ¡";
                            }
                            else if (nod_1 == 8) {
                                cout << "∞∆";
                            }
                            else if (nod_1 == 7) {
                                cout << "∆‚";
                            }
                            else if (nod_1 == 6) {
                                cout << "¬Ω";
                            }
                            else if (nod_1 == 5) {
                                cout << "ŒÈ";
                            }
                            else if (nod_1 == 4) {
                                cout << "À¡";
                            }
                            else if (nod_1 == 3) {
                                cout << "»˛";
                            }
                            else if (nod_1 == 2) {
                                cout << "∑°";
                            }
                            else if (nod_1 == 1) {
                                cout << "“º";
                            }
                        }
                    }
            }
            else if(nod_2 == 0){
                if (nod_1 != 0) {
                    if (state_1 == 1 || state_2 == 1) {
                        cout << "¡„";
                    }
                    if (1) {
                        if (nod_1 == 9) {
                            cout << "æ¡";
                        }
                        else if (nod_1 == 8) {
                            cout << "∞∆";
                        }
                        else if (nod_1 == 7) {
                            cout << "∆‚";
                        }
                        else if (nod_1 == 6) {
                            cout << "¬Ω";
                        }
                        else if (nod_1 == 5) {
                            cout << "ŒÈ";
                        }
                        else if (nod_1 == 4) {
                            cout << "À¡";
                        }
                        else if (nod_1 == 3) {
                            cout << "»˛";
                        }
                        else if (nod_1 == 2) {
                            cout << "∑°";
                        }
                        else if (nod_1 == 1) {
                            cout << "“º";
                        }
                    }
                }
                else {
                    state_3 = 0;
                }
            }
        }
    }


    if (state_3 ||state_2 || state_1)cout << "‘≤";
    if (re_nod_1 == 0 && re_nod_2 == 0) {
        cout << "’˚";
    }
    //  ‰≥ˆ–° ˝≤ø∑÷µƒ√ø“ªŒª ˝◊÷
    if (re_nod_1 != 0){
        if (1) {
            if (re_nod_1 == 9) {
                cout << "æ¡";
            }
            else if (re_nod_1 == 8) {
                cout << "∞∆";
            }
            else if (re_nod_1 == 7) {
                cout << "∆‚";
            }
            else if (re_nod_1 == 6) {
                cout << "¬Ω";
            }
            else if (re_nod_1 == 5) {
                cout << "ŒÈ";
            }
            else if (re_nod_1 == 4) {
                cout << "À¡";
            }
            else if (re_nod_1 == 3) {
                cout << "»˛";
            }
            else if (re_nod_1 == 2) {
                cout << "∑°";
            }
            else if (re_nod_1 == 1) {
                cout << "“º";
            }
        }
        if (re_nod_2 != 0) {
            cout << "Ω«";
            if (2) {
                if (re_nod_2 == 9) {
                    cout << "æ¡";
                }
                else if (re_nod_2 == 8) {
                    cout << "∞∆";
                }
                else if (re_nod_2 == 7) {
                    cout << "∆‚";
                }
                else if (re_nod_2 == 6) {
                    cout << "¬Ω";
                }
                else if (re_nod_2 == 5) {
                    cout << "ŒÈ";
                }
                else if (re_nod_2 == 4) {
                    cout << "À¡";
                }
                else if (re_nod_2 == 3) {
                    cout << "»˛";
                }
                else if (re_nod_2 == 2) {
                    cout << "∑°";
                }
                else if (re_nod_2 == 1) {
                    cout << "“º";
                }
            }
            cout << "∑÷";
        }
        else {
            cout << "Ω«’˚";
        }
    }
    else if (re_nod_1 == 0) {
        if (re_nod_2 != 0) {
            if (state_1 || state_2 || state_3) {
                cout << "¡„";
            }
            if (2) {
                if (re_nod_2 == 9) {
                    cout << "æ¡";
                }
                else if (re_nod_2 == 8) {
                    cout << "∞∆";
                }
                else if (re_nod_2 == 7) {
                    cout << "∆‚";
                }
                else if (re_nod_2 == 6) {
                    cout << "¬Ω";
                }
                else if (re_nod_2 == 5) {
                    cout << "ŒÈ";
                }
                else if (re_nod_2 == 4) {
                    cout << "À¡";
                }
                else if (re_nod_2 == 3) {
                    cout << "»˛";
                }
                else if (re_nod_2 == 2) {
                    cout << "∑°";
                }
                else if (re_nod_2 == 1) {
                    cout << "“º";
                }
            }
            cout << "∑÷";
        }
        else {
            state_4 = 0;
        }
    }
    cout << endl;
    //if (state_1 == 0 && state_2 == 0 && state_3 == 0 && state_4 == 0)cout << "¡„‘≤’˚";

    return 0;
}
