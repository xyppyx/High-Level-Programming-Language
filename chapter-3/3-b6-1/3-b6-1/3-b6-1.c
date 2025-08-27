/*2353583 ÐÅ11 ÐìÔÆÅô*/
#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<math.h>

int main()
{
    double num;
    printf("ÇëÊäÈë[0-100ÒÚ)Ö®¼äµÄÊý×Ö:\n");
    scanf("%lf", &num);
    printf("´óÐ´½á¹ûÊÇ:\n");

    if (num == 0) {
        printf("ÁãÔ²Õû\n");
        return 0;
    }

    int nod_10 = 0, nod_9 = 0, nod_8 = 0, nod_7 = 0, nod_6 = 0;
    int nod_5 = 0, nod_4 = 0, nod_3 = 0, nod_2 = 0, nod_1 = 0;
    int re_nod_1 = 0, re_nod_2 = 0;
    int state_1 = 1, state_2 = 1, state_3 = 1, state_4 = 1;
    // ½«¸¡µãÊý×ª»»ÎªÕûÊý²¿·ÖºÍÐ¡Êý²¿·Ö
    double num_int = floor(num);
    double num_dec = num - num_int;
    int num_dec_2 = (int)round(num_dec * 100);
    re_nod_1 = num_dec_2 / 10;
    re_nod_2 = num_dec_2 % 10;

    // Êä³öÕûÊý²¿·ÖµÄÃ¿Ò»Î»Êý×Ö       
    nod_10 = (int)(num_int / 1000000000);
    num_int -= (int)(num_int / 1000000000) * (double)(1000000000);
    nod_9 = (int)(num_int / 100000000);
    num_int -= (int)(num_int / 100000000) * (double)100000000;

    if (nod_10 != 0) {
        if (10) {
            if (nod_10 == 9) {
                printf("¾Á");
            }
            else if (nod_10 == 8) {
                printf("°Æ");
            }
            else if (nod_10 == 7) {
                printf("Æâ");
            }
            else if (nod_10 == 6) {
                printf("Â½");
            }
            else if (nod_10 == 5) {
                printf("Îé");
            }
            else if (nod_10 == 4) {
                printf("ËÁ");
            }
            else if (nod_10 == 3) {
                printf("Èþ");
            }
            else if (nod_10 == 2) {
                printf("·¡");
            }
            else if (nod_10 == 1) {
                printf("Ò¼");
            }
        }
        if (nod_9 != 0) {
            printf("Ê°");
            if (9) {
                if (nod_9 == 9) {
                    printf("¾Á");
                }
                else if (nod_9 == 8) {
                    printf("°Æ");
                }
                else if (nod_9 == 7) {
                    printf("Æâ");
                }
                else if (nod_9 == 6) {
                    printf("Â½");
                }
                else if (nod_9 == 5) {
                    printf("Îé");
                }
                else if (nod_9 == 4) {
                    printf("ËÁ");
                }
                else if (nod_9 == 3) {
                    printf("Èþ");
                }
                else if (nod_9 == 2) {
                    printf("·¡");
                }
                else if (nod_9 == 1) {
                    printf("Ò¼");
                }
            }
            printf("ÒÚ");
        }
        else {
            printf("Ê°ÒÚ");
        }
    }
    else {
        if (nod_9 != 0) {
            if (9) {
                if (nod_9 == 9) {
                    printf("¾Á");
                }
                else if (nod_9 == 8) {
                    printf("°Æ");
                }
                else if (nod_9 == 7) {
                    printf("Æâ");
                }
                else if (nod_9 == 6) {
                    printf("Â½");
                }
                else if (nod_9 == 5) {
                    printf("Îé");
                }
                else if (nod_9 == 4) {
                    printf("ËÁ");
                }
                else if (nod_9 == 3) {
                    printf("Èþ");
                }
                else if (nod_9 == 2) {
                    printf("·¡");
                }
                else if (nod_9 == 1) {
                    printf("Ò¼");
                }
            }
            printf("ÒÚ");
        }
        else {
            state_1 = 0;
        }
    }

    nod_8 =(int)(num_int / 10000000);
    num_int -= (int)(num_int / 10000000) * 10000000;
    nod_7 = (int)(num_int / 1000000);
    num_int -= ((int)(num_int / 1000000) * 1000000);
    nod_6 = (int)(num_int / 100000);
    num_int -= (int)(num_int / 100000) * 100000;
    nod_5 = (int)(num_int / 10000);
    num_int -= (int)(num_int / 10000) * 10000;

    if (nod_8 != 0) {
        if (8) {
            if (nod_8 == 9) {
                printf("¾Á");
            }
            else if (nod_8 == 8) {
                printf("°Æ");
            }
            else if (nod_8 == 7) {
                printf("Æâ");
            }
            else if (nod_8 == 6) {
                printf("Â½");
            }
            else if (nod_8 == 5) {
                printf("Îé");
            }
            else if (nod_8 == 4) {
                printf("ËÁ");
            }
            else if (nod_8 == 3) {
                printf("Èþ");
            }
            else if (nod_8 == 2) {
                printf("·¡");
            }
            else if (nod_8 == 1) {
                printf("Ò¼");
            }
        }
        printf("Çª");
        if (nod_7 != 0) {
            if (7) {
                if (nod_7 == 9) {
                    printf("¾Á");
                }
                else if (nod_7 == 8) {
                    printf("°Æ");
                }
                else if (nod_7 == 7) {
                    printf("Æâ");
                }
                else if (nod_7 == 6) {
                    printf("Â½");
                }
                else if (nod_7 == 5) {
                    printf("Îé");
                }
                else if (nod_7 == 4) {
                    printf("ËÁ");
                }
                else if (nod_7 == 3) {
                    printf("Èþ");
                }
                else if (nod_7 == 2) {
                    printf("·¡");
                }
                else if (nod_7 == 1) {
                    printf("Ò¼");
                }
            }
            printf("°Û");
            if (nod_6 != 0) {
                if (6) {
                    if (nod_6 == 9) {
                        printf("¾Á");
                    }
                    else if (nod_6 == 8) {
                        printf("°Æ");
                    }
                    else if (nod_6 == 7) {
                        printf("Æâ");
                    }
                    else if (nod_6 == 6) {
                        printf("Â½");
                    }
                    else if (nod_6 == 5) {
                        printf("Îé");
                    }
                    else if (nod_6 == 4) {
                        printf("ËÁ");
                    }
                    else if (nod_6 == 3) {
                        printf("Èþ");
                    }
                    else if (nod_6 == 2) {
                        printf("·¡");
                    }
                    else if (nod_6 == 1) {
                        printf("Ò¼");
                    }
                }
                printf("Ê°");
                if (nod_5 != 0) {
                    if (5) {
                        if (nod_5 == 9) {
                            printf("¾Á");
                        }
                        else if (nod_5 == 8) {
                            printf("°Æ");
                        }
                        else if (nod_5 == 7) {
                            printf("Æâ");
                        }
                        else if (nod_5 == 6) {
                            printf("Â½");
                        }
                        else if (nod_5 == 5) {
                            printf("Îé");
                        }
                        else if (nod_5 == 4) {
                            printf("ËÁ");
                        }
                        else if (nod_5 == 3) {
                            printf("Èþ");
                        }
                        else if (nod_5 == 2) {
                            printf("·¡");
                        }
                        else if (nod_5 == 1) {
                            printf("Ò¼");
                        }
                    }
                }
            }
            else if (nod_6 == 0) {
                if (nod_5 != 0) {
                    printf("Áã");
                    if (5) {
                        if (nod_5 == 9) {
                            printf("¾Á");
                        }
                        else if (nod_5 == 8) {
                            printf("°Æ");
                        }
                        else if (nod_5 == 7) {
                            printf("Æâ");
                        }
                        else if (nod_5 == 6) {
                            printf("Â½");
                        }
                        else if (nod_5 == 5) {
                            printf("Îé");
                        }
                        else if (nod_5 == 4) {
                            printf("ËÁ");
                        }
                        else if (nod_5 == 3) {
                            printf("Èþ");
                        }
                        else if (nod_5 == 2) {
                            printf("·¡");
                        }
                        else if (nod_5 == 1) {
                            printf("Ò¼");
                        }
                    }
                }
            }
        }
        else if (nod_7 == 0) {
            if (nod_6 != 0) {
                printf("Áã");
                if (6) {
                    if (nod_6 == 9) {
                        printf("¾Á");
                    }
                    else if (nod_6 == 8) {
                        printf("°Æ");
                    }
                    else if (nod_6 == 7) {
                        printf("Æâ");
                    }
                    else if (nod_6 == 6) {
                        printf("Â½");
                    }
                    else if (nod_6 == 5) {
                        printf("Îé");
                    }
                    else if (nod_6 == 4) {
                        printf("ËÁ");
                    }
                    else if (nod_6 == 3) {
                        printf("Èþ");
                    }
                    else if (nod_6 == 2) {
                        printf("·¡");
                    }
                    else if (nod_6 == 1) {
                        printf("Ò¼");
                    }
                }
                printf("Ê°");
                if (nod_5 != 0) {
                    if (5) {
                        if (nod_5 == 9) {
                            printf("¾Á");
                        }
                        else if (nod_5 == 8) {
                            printf("°Æ");
                        }
                        else if (nod_5 == 7) {
                            printf("Æâ");
                        }
                        else if (nod_5 == 6) {
                            printf("Â½");
                        }
                        else if (nod_5 == 5) {
                            printf("Îé");
                        }
                        else if (nod_5 == 4) {
                            printf("ËÁ");
                        }
                        else if (nod_5 == 3) {
                            printf("Èþ");
                        }
                        else if (nod_5 == 2) {
                            printf("·¡");
                        }
                        else if (nod_5 == 1) {
                            printf("Ò¼");
                        }
                    }
                }
            }
            else if (nod_6 == 0) {
                if (nod_5 != 0) {
                    printf("Áã");
                    if (5) {
                        if (nod_5 == 9) {
                            printf("¾Á");
                        }
                        else if (nod_5 == 8) {
                            printf("°Æ");
                        }
                        else if (nod_5 == 7) {
                            printf("Æâ");
                        }
                        else if (nod_5 == 6) {
                            printf("Â½");
                        }
                        else if (nod_5 == 5) {
                            printf("Îé");
                        }
                        else if (nod_5 == 4) {
                            printf("ËÁ");
                        }
                        else if (nod_5 == 3) {
                            printf("Èþ");
                        }
                        else if (nod_5 == 2) {
                            printf("·¡");
                        }
                        else if (nod_5 == 1) {
                            printf("Ò¼");
                        }
                    }
                }
            }
        }
    }
    else if (nod_8 == 0) {
        if (nod_7 != 0) {
            if (state_1 == 1) {
                printf("Áã");
            }
            if (7) {
                if (nod_7 == 9) {
                    printf("¾Á");
                }
                else if (nod_7 == 8) {
                    printf("°Æ");
                }
                else if (nod_7 == 7) {
                    printf("Æâ");
                }
                else if (nod_7 == 6) {
                    printf("Â½");
                }
                else if (nod_7 == 5) {
                    printf("Îé");
                }
                else if (nod_7 == 4) {
                    printf("ËÁ");
                }
                else if (nod_7 == 3) {
                    printf("Èþ");
                }
                else if (nod_7 == 2) {
                    printf("·¡");
                }
                else if (nod_7 == 1) {
                    printf("Ò¼");
                }
            }
            printf("°Û");
            if (nod_6 != 0) {
                if (6) {
                    if (nod_6 == 9) {
                        printf("¾Á");
                    }
                    else if (nod_6 == 8) {
                        printf("°Æ");
                    }
                    else if (nod_6 == 7) {
                        printf("Æâ");
                    }
                    else if (nod_6 == 6) {
                        printf("Â½");
                    }
                    else if (nod_6 == 5) {
                        printf("Îé");
                    }
                    else if (nod_6 == 4) {
                        printf("ËÁ");
                    }
                    else if (nod_6 == 3) {
                        printf("Èþ");
                    }
                    else if (nod_6 == 2) {
                        printf("·¡");
                    }
                    else if (nod_6 == 1) {
                        printf("Ò¼");
                    }
                }
                printf("Ê°");
                if (nod_5 != 0) {
                    if (5) {
                        if (nod_5 == 9) {
                            printf("¾Á");
                        }
                        else if (nod_5 == 8) {
                            printf("°Æ");
                        }
                        else if (nod_5 == 7) {
                            printf("Æâ");
                        }
                        else if (nod_5 == 6) {
                            printf("Â½");
                        }
                        else if (nod_5 == 5) {
                            printf("Îé");
                        }
                        else if (nod_5 == 4) {
                            printf("ËÁ");
                        }
                        else if (nod_5 == 3) {
                            printf("Èþ");
                        }
                        else if (nod_5 == 2) {
                            printf("·¡");
                        }
                        else if (nod_5 == 1) {
                            printf("Ò¼");
                        }
                    }
                }
            }
            else if (nod_6 == 0) {
                if (nod_5 != 0) {
                    printf("Áã");
                    if (5) {
                        if (nod_5 == 9) {
                            printf("¾Á");
                        }
                        else if (nod_5 == 8) {
                            printf("°Æ");
                        }
                        else if (nod_5 == 7) {
                            printf("Æâ");
                        }
                        else if (nod_5 == 6) {
                            printf("Â½");
                        }
                        else if (nod_5 == 5) {
                            printf("Îé");
                        }
                        else if (nod_5 == 4) {
                            printf("ËÁ");
                        }
                        else if (nod_5 == 3) {
                            printf("Èþ");
                        }
                        else if (nod_5 == 2) {
                            printf("·¡");
                        }
                        else if (nod_5 == 1) {
                            printf("Ò¼");
                        }
                    }
                }
            }
        }
        else if (nod_7 == 0) {
            if (nod_6 != 0) {
                if (state_1 == 1) {
                    printf("Áã");
                }
                if (6) {
                    if (nod_6 == 9) {
                        printf("¾Á");
                    }
                    else if (nod_6 == 8) {
                        printf("°Æ");
                    }
                    else if (nod_6 == 7) {
                        printf("Æâ");
                    }
                    else if (nod_6 == 6) {
                        printf("Â½");
                    }
                    else if (nod_6 == 5) {
                        printf("Îé");
                    }
                    else if (nod_6 == 4) {
                        printf("ËÁ");
                    }
                    else if (nod_6 == 3) {
                        printf("Èþ");
                    }
                    else if (nod_6 == 2) {
                        printf("·¡");
                    }
                    else if (nod_6 == 1) {
                        printf("Ò¼");
                    }
                }
                printf("Ê°");
                if (nod_5 != 0) {
                    if (5) {
                        if (nod_5 == 9) {
                            printf("¾Á");
                        }
                        else if (nod_5 == 8) {
                            printf("°Æ");
                        }
                        else if (nod_5 == 7) {
                            printf("Æâ");
                        }
                        else if (nod_5 == 6) {
                            printf("Â½");
                        }
                        else if (nod_5 == 5) {
                            printf("Îé");
                        }
                        else if (nod_5 == 4) {
                            printf("ËÁ");
                        }
                        else if (nod_5 == 3) {
                            printf("Èþ");
                        }
                        else if (nod_5 == 2) {
                            printf("·¡");
                        }
                        else if (nod_5 == 1) {
                            printf("Ò¼");
                        }
                    }
                }
            }
            else if (nod_6 == 0) {
                if (nod_5 != 0) {
                    if (state_1 == 1) {
                        printf("Áã");
                    }
                    if (5) {
                        if (nod_5 == 9) {
                            printf("¾Á");
                        }
                        else if (nod_5 == 8) {
                            printf("°Æ");
                        }
                        else if (nod_5 == 7) {
                            printf("Æâ");
                        }
                        else if (nod_5 == 6) {
                            printf("Â½");
                        }
                        else if (nod_5 == 5) {
                            printf("Îé");
                        }
                        else if (nod_5 == 4) {
                            printf("ËÁ");
                        }
                        else if (nod_5 == 3) {
                            printf("Èþ");
                        }
                        else if (nod_5 == 2) {
                            printf("·¡");
                        }
                        else if (nod_5 == 1) {
                            printf("Ò¼");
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
        printf("Íò");
    }

    nod_4 = (int)(num_int / 1000);
    num_int -= (int)(num_int / 1000) * 1000;
    nod_3 = (int)(num_int / 100);
    num_int -= (int)(num_int / 100) * 100;
    nod_2 = (int)(num_int / 10);
    num_int -= (int)(num_int / 10) * 10;
    nod_1 = (int)(num_int / 1);

    if (nod_4 != 0) {
        if (4) {
            if (nod_4 == 9) {
                printf("¾Á");
            }
            else if (nod_4 == 8) {
                printf("°Æ");
            }
            else if (nod_4 == 7) {
                printf("Æâ");
            }
            else if (nod_4 == 6) {
                printf("Â½");
            }
            else if (nod_4 == 5) {
                printf("Îé");
            }
            else if (nod_4 == 4) {
                printf("ËÁ");
            }
            else if (nod_4 == 3) {
                printf("Èþ");
            }
            else if (nod_4 == 2) {
                printf("·¡");
            }
            else if (nod_4 == 1) {
                printf("Ò¼");
            }
        }
        printf("Çª");
        if (nod_3 != 0) {
            if (3) {
                if (nod_3 == 9) {
                    printf("¾Á");
                }
                else if (nod_3 == 8) {
                    printf("°Æ");
                }
                else if (nod_3 == 7) {
                    printf("Æâ");
                }
                else if (nod_3 == 6) {
                    printf("Â½");
                }
                else if (nod_3 == 5) {
                    printf("Îé");
                }
                else if (nod_3 == 4) {
                    printf("ËÁ");
                }
                else if (nod_3 == 3) {
                    printf("Èþ");
                }
                else if (nod_3 == 2) {
                    printf("·¡");
                }
                else if (nod_3 == 1) {
                    printf("Ò¼");
                }
            }
            printf("°Û");
            if (nod_2 != 0) {
                if (2) {
                    if (nod_2 == 9) {
                        printf("¾Á");
                    }
                    else if (nod_2 == 8) {
                        printf("°Æ");
                    }
                    else if (nod_2 == 7) {
                        printf("Æâ");
                    }
                    else if (nod_2 == 6) {
                        printf("Â½");
                    }
                    else if (nod_2 == 5) {
                        printf("Îé");
                    }
                    else if (nod_2 == 4) {
                        printf("ËÁ");
                    }
                    else if (nod_2 == 3) {
                        printf("Èþ");
                    }
                    else if (nod_2 == 2) {
                        printf("·¡");
                    }
                    else if (nod_2 == 1) {
                        printf("Ò¼");
                    }
                }
                printf("Ê°");
                if (nod_1 != 0) {
                    if (1) {
                        if (nod_1 == 9) {
                            printf("¾Á");
                        }
                        else if (nod_1 == 8) {
                            printf("°Æ");
                        }
                        else if (nod_1 == 7) {
                            printf("Æâ");
                        }
                        else if (nod_1 == 6) {
                            printf("Â½");
                        }
                        else if (nod_1 == 5) {
                            printf("Îé");
                        }
                        else if (nod_1 == 4) {
                            printf("ËÁ");
                        }
                        else if (nod_1 == 3) {
                            printf("Èþ");
                        }
                        else if (nod_1 == 2) {
                            printf("·¡");
                        }
                        else if (nod_1 == 1) {
                            printf("Ò¼");
                        }
                    }
                }
            }
            else if (nod_2 == 0) {
                if (nod_1 != 0) {
                    printf("Áã");
                    if (1) {
                        if (nod_1 == 9) {
                            printf("¾Á");
                        }
                        else if (nod_1 == 8) {
                            printf("°Æ");
                        }
                        else if (nod_1 == 7) {
                            printf("Æâ");
                        }
                        else if (nod_1 == 6) {
                            printf("Â½");
                        }
                        else if (nod_1 == 5) {
                            printf("Îé");
                        }
                        else if (nod_1 == 4) {
                            printf("ËÁ");
                        }
                        else if (nod_1 == 3) {
                            printf("Èþ");
                        }
                        else if (nod_1 == 2) {
                            printf("·¡");
                        }
                        else if (nod_1 == 1) {
                            printf("Ò¼");
                        }
                    }
                }
            }
        }
        else if (nod_3 == 0) {
            if (nod_2 != 0) {
                printf("Áã");
                if (2) {
                    if (nod_2 == 9) {
                        printf("¾Á");
                    }
                    else if (nod_2 == 8) {
                        printf("°Æ");
                    }
                    else if (nod_2 == 7) {
                        printf("Æâ");
                    }
                    else if (nod_2 == 6) {
                        printf("Â½");
                    }
                    else if (nod_2 == 5) {
                        printf("Îé");
                    }
                    else if (nod_2 == 4) {
                        printf("ËÁ");
                    }
                    else if (nod_2 == 3) {
                        printf("Èþ");
                    }
                    else if (nod_2 == 2) {
                        printf("·¡");
                    }
                    else if (nod_2 == 1) {
                        printf("Ò¼");
                    }
                }
                printf("Ê°");
                if (nod_1 != 0) {
                    if (1) {
                        if (nod_1 == 9) {
                            printf("¾Á");
                        }
                        else if (nod_1 == 8) {
                            printf("°Æ");
                        }
                        else if (nod_1 == 7) {
                            printf("Æâ");
                        }
                        else if (nod_1 == 6) {
                            printf("Â½");
                        }
                        else if (nod_1 == 5) {
                            printf("Îé");
                        }
                        else if (nod_1 == 4) {
                            printf("ËÁ");
                        }
                        else if (nod_1 == 3) {
                            printf("Èþ");
                        }
                        else if (nod_1 == 2) {
                            printf("·¡");
                        }
                        else if (nod_1 == 1) {
                            printf("Ò¼");
                        }
                    }
                }
            }
            else if (nod_2 == 0) {
                if (nod_1 != 0) {
                    printf("Áã");
                    if (1) {
                        if (nod_1 == 9) {
                            printf("¾Á");
                        }
                        else if (nod_1 == 8) {
                            printf("°Æ");
                        }
                        else if (nod_1 == 7) {
                            printf("Æâ");
                        }
                        else if (nod_1 == 6) {
                            printf("Â½");
                        }
                        else if (nod_1 == 5) {
                            printf("Îé");
                        }
                        else if (nod_1 == 4) {
                            printf("ËÁ");
                        }
                        else if (nod_1 == 3) {
                            printf("Èþ");
                        }
                        else if (nod_1 == 2) {
                            printf("·¡");
                        }
                        else if (nod_1 == 1) {
                            printf("Ò¼");
                        }
                    }
                }
            }
        }
    }
    else if (nod_4 == 0) {
        if (nod_3 != 0) {
            if (state_1 == 1 || state_2 == 1) {
                printf("Áã");
            }
            if (3) {
                if (nod_3 == 9) {
                    printf("¾Á");
                }
                else if (nod_3 == 8) {
                    printf("°Æ");
                }
                else if (nod_3 == 7) {
                    printf("Æâ");
                }
                else if (nod_3 == 6) {
                    printf("Â½");
                }
                else if (nod_3 == 5) {
                    printf("Îé");
                }
                else if (nod_3 == 4) {
                    printf("ËÁ");
                }
                else if (nod_3 == 3) {
                    printf("Èþ");
                }
                else if (nod_3 == 2) {
                    printf("·¡");
                }
                else if (nod_3 == 1) {
                    printf("Ò¼");
                }
            }
            printf("°Û");
            if (nod_2 != 0) {
                if (2) {
                    if (nod_2 == 9) {
                        printf("¾Á");
                    }
                    else if (nod_2 == 8) {
                        printf("°Æ");
                    }
                    else if (nod_2 == 7) {
                        printf("Æâ");
                    }
                    else if (nod_2 == 6) {
                        printf("Â½");
                    }
                    else if (nod_2 == 5) {
                        printf("Îé");
                    }
                    else if (nod_2 == 4) {
                        printf("ËÁ");
                    }
                    else if (nod_2 == 3) {
                        printf("Èþ");
                    }
                    else if (nod_2 == 2) {
                        printf("·¡");
                    }
                    else if (nod_2 == 1) {
                        printf("Ò¼");
                    }
                }
                printf("Ê°");
                if (nod_1 != 0) {
                    if (1) {
                        if (nod_1 == 9) {
                            printf("¾Á");
                        }
                        else if (nod_1 == 8) {
                            printf("°Æ");
                        }
                        else if (nod_1 == 7) {
                            printf("Æâ");
                        }
                        else if (nod_1 == 6) {
                            printf("Â½");
                        }
                        else if (nod_1 == 5) {
                            printf("Îé");
                        }
                        else if (nod_1 == 4) {
                            printf("ËÁ");
                        }
                        else if (nod_1 == 3) {
                            printf("Èþ");
                        }
                        else if (nod_1 == 2) {
                            printf("·¡");
                        }
                        else if (nod_1 == 1) {
                            printf("Ò¼");
                        }
                    }
                }
            }
            else if (nod_2 == 0) {
                if (nod_1 != 0) {
                    printf("Áã");
                    if (1) {
                        if (nod_1 == 9) {
                            printf("¾Á");
                        }
                        else if (nod_1 == 8) {
                            printf("°Æ");
                        }
                        else if (nod_1 == 7) {
                            printf("Æâ");
                        }
                        else if (nod_1 == 6) {
                            printf("Â½");
                        }
                        else if (nod_1 == 5) {
                            printf("Îé");
                        }
                        else if (nod_1 == 4) {
                            printf("ËÁ");
                        }
                        else if (nod_1 == 3) {
                            printf("Èþ");
                        }
                        else if (nod_1 == 2) {
                            printf("·¡");
                        }
                        else if (nod_1 == 1) {
                            printf("Ò¼");
                        }
                    }
                }
            }
        }
        else if (nod_3 == 0) {
            if (nod_2 != 0) {
                if (state_1 == 1 || state_2 == 1) {
                    printf("Áã");
                }
                if (2) {
                    if (nod_2 == 9) {
                        printf("¾Á");
                    }
                    else if (nod_2 == 8) {
                        printf("°Æ");
                    }
                    else if (nod_2 == 7) {
                        printf("Æâ");
                    }
                    else if (nod_2 == 6) {
                        printf("Â½");
                    }
                    else if (nod_2 == 5) {
                        printf("Îé");
                    }
                    else if (nod_2 == 4) {
                        printf("ËÁ");
                    }
                    else if (nod_2 == 3) {
                        printf("Èþ");
                    }
                    else if (nod_2 == 2) {
                        printf("·¡");
                    }
                    else if (nod_2 == 1) {
                        printf("Ò¼");
                    }
                }
                printf("Ê°");
                if (nod_1 != 0) {
                    if (1) {
                        if (nod_1 == 9) {
                            printf("¾Á");
                        }
                        else if (nod_1 == 8) {
                            printf("°Æ");
                        }
                        else if (nod_1 == 7) {
                            printf("Æâ");
                        }
                        else if (nod_1 == 6) {
                            printf("Â½");
                        }
                        else if (nod_1 == 5) {
                            printf("Îé");
                        }
                        else if (nod_1 == 4) {
                            printf("ËÁ");
                        }
                        else if (nod_1 == 3) {
                            printf("Èþ");
                        }
                        else if (nod_1 == 2) {
                            printf("·¡");
                        }
                        else if (nod_1 == 1) {
                            printf("Ò¼");
                        }
                    }
                }
            }
            else if (nod_2 == 0) {
                if (nod_1 != 0) {
                    if (state_1 == 1 || state_2 == 1) {
                        printf("Áã");
                    }
                    if (1) {
                        if (nod_1 == 9) {
                            printf("¾Á");
                        }
                        else if (nod_1 == 8) {
                            printf("°Æ");
                        }
                        else if (nod_1 == 7) {
                            printf("Æâ");
                        }
                        else if (nod_1 == 6) {
                            printf("Â½");
                        }
                        else if (nod_1 == 5) {
                            printf("Îé");
                        }
                        else if (nod_1 == 4) {
                            printf("ËÁ");
                        }
                        else if (nod_1 == 3) {
                            printf("Èþ");
                        }
                        else if (nod_1 == 2) {
                            printf("·¡");
                        }
                        else if (nod_1 == 1) {
                            printf("Ò¼");
                        }
                    }
                }
                else {
                    state_3 = 0;
                }
            }
        }
    }


    if (state_3 || state_2 || state_1) {
        printf("Ô²");
    }
    if (re_nod_1 == 0 && re_nod_2 == 0) {
        printf("Õû");
    }
    // Êä³öÐ¡Êý²¿·ÖµÄÃ¿Ò»Î»Êý×Ö
    if (re_nod_1 != 0) {
        if (1) {
            if (re_nod_1 == 9) {
                printf("¾Á");
            }
            else if (re_nod_1 == 8) {
                printf("°Æ");
            }
            else if (re_nod_1 == 7) {
                printf("Æâ");
            }
            else if (re_nod_1 == 6) {
                printf("Â½");
            }
            else if (re_nod_1 == 5) {
                printf("Îé");
            }
            else if (re_nod_1 == 4) {
                printf("ËÁ");
            }
            else if (re_nod_1 == 3) {
                printf("Èþ");
            }
            else if (re_nod_1 == 2) {
                printf("·¡");
            }
            else if (re_nod_1 == 1) {
                printf("Ò¼");
            }
        }
        if (re_nod_2 != 0) {
            printf("½Ç");
            if (2) {
                if (re_nod_2 == 9) {
                    printf("¾Á");
                }
                else if (re_nod_2 == 8) {
                    printf("°Æ");
                }
                else if (re_nod_2 == 7) {
                    printf("Æâ");
                }
                else if (re_nod_2 == 6) {
                    printf("Â½");
                }
                else if (re_nod_2 == 5) {
                    printf("Îé");
                }
                else if (re_nod_2 == 4) {
                    printf("ËÁ");
                }
                else if (re_nod_2 == 3) {
                    printf("Èþ");
                }
                else if (re_nod_2 == 2) {
                    printf("·¡");
                }
                else if (re_nod_2 == 1) {
                    printf("Ò¼");
                }
            }
            printf("·Ö");
        }
        else {
            printf("½ÇÕû");
        }
    }
    else if (re_nod_1 == 0) {
        if (re_nod_2 != 0) {
            if (state_1 || state_2 || state_3) {
                printf("Áã");
            }
            if (2) {
                if (re_nod_2 == 9) {
                    printf("¾Á");
                }
                else if (re_nod_2 == 8) {
                    printf("°Æ");
                }
                else if (re_nod_2 == 7) {
                    printf("Æâ");
                }
                else if (re_nod_2 == 6) {
                    printf("Â½");
                }
                else if (re_nod_2 == 5) {
                    printf("Îé");
                }
                else if (re_nod_2 == 4) {
                    printf("ËÁ");
                }
                else if (re_nod_2 == 3) {
                    printf("Èþ");
                }
                else if (re_nod_2 == 2) {
                    printf("·¡");
                }
                else if (re_nod_2 == 1) {
                    printf("Ò¼");
                }
            }
            printf("·Ö");
        }
        else {
            state_4 = 0;
        }
    }
    printf("\n");
    //if (state_1 == 0 && state_2 == 0 && state_3 == 0 && state_4 == 0)printf("ÁãÔ²Õû");

    return 0;
}
