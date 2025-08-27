/*信11 徐云鹏 2353583*/

#include <cstdio>   //NULL
//不再允许包含任何系统头文件

/* ----- 不允许定义任何形式的全局变量/全部数组/只读全局变量/宏定义!!!!! ----- */

/* 函数实现部分，{ }内的东西可以任意调整，目前的return只是一个示例，可改变 */
/***************************************************************************
  函数名称：
  功    能：
  输入参数：
  返 回 值：
  说    明：
***************************************************************************/
int tj_strlen(const char *str)
{
    /* 注意：函数内不允许定义任何形式的数组（包括静态数组） */
    if (str == NULL)
        return 0;

    int ans;

    for (ans = 0; *(str + ans) != '\0'; ans++);

    return ans;
}

/***************************************************************************
  函数名称：
  功    能：
  输入参数：
  返 回 值：
  说    明：
***************************************************************************/
char *tj_strcat(char *s1, const char *s2)
{
    /* 注意：函数内不允许定义任何形式的数组（包括静态数组） */
    if (s1 == NULL || s2 == NULL)
        return s1;

    char *tmp = s1;
    s1 = s1 + tj_strlen(s1);
    for (; *s2 != '\0'; s1++, s2++)
        *s1 = *s2;
    *s1 = *s2;
    s1 = tmp;
    return s1;
}

/***************************************************************************
  函数名称：
  功    能：
  输入参数：
  返 回 值：
  说    明：
***************************************************************************/
char *tj_strncat(char *s1, const char *s2, const int len)
{
    /* 注意：函数内不允许定义任何形式的数组（包括静态数组） */
    if (s1 == NULL || s2 == NULL)
        return s1;

    char *tmp1 = s1;
    const char* tmp2 = s2;
    int len_s1 = tj_strlen(s1), len_s2 = len;
    if (len_s2 > tj_strlen(s2))
        len_s2 = tj_strlen(s2);

    for (s1 += len_s1; s2 - tmp2 < len_s2; s1++, s2++)
        *s1 = *s2;

    s1 = tmp1;
    return s1;
}

/***************************************************************************
  函数名称：
  功    能：
  输入参数：
  返 回 值：
  说    明：
***************************************************************************/
char *tj_strcpy(char *s1, const char *s2)
{
    /* 注意：函数内不允许定义任何形式的数组（包括静态数组） */
    char* tmp1 = s1;
    const char* tmp2 = s2;
    int len_s2 = tj_strlen(s2);

    if (s1 == NULL)
        return s1; 
    else if (s2 == NULL)
    {
        *s1 = '\0';
        return s1;
    }

    for (; s2 - tmp2 <= len_s2; s1++, s2++)
        *s1 = *s2;
    s1 = tmp1;
    return s1;
}

/***************************************************************************
  函数名称：
  功    能：
  输入参数：
  返 回 值：
  说    明：
***************************************************************************/
char *tj_strncpy(char *s1, const char *s2, const int len)
{
    if (s1 == NULL)
        return s1;
    else if (s2 == NULL)
    {
        return s1;
    }

    char* tmp1 = s1;
    const char* tmp2 = s2;
    int len_s1 = tj_strlen(s1), len_s2 = len;
    if (len_s2 > tj_strlen(s2))
        len_s2 = tj_strlen(s2);
    for (; s2 - tmp2 < len_s2; s1++, s2++)
        *s1 = *s2;

    s1 = tmp1;
    return s1;
}

/***************************************************************************
  函数名称：
  功    能：
  输入参数：
  返 回 值：
  说    明：
***************************************************************************/
int tj_strcmp(const char* s1, const char* s2)
{
    /* 注意：函数内不允许定义任何形式的数组（包括静态数组） */
    if (s1 == NULL && s2 == NULL)
        return 0;
    else if (s1 == NULL && s2 != NULL)
        return -1;
    else if (s1 != NULL && s2 == NULL)
        return 1;

    const char* tmp1 = s1;
    const char* tmp2 = s2;
    int len = (tj_strlen(s1) > tj_strlen(s2) ? tj_strlen(s1) : tj_strlen(s2));
    for (int i = 0; i <= len; i++)
    {
        if (int(s1[i]) != int(s2[i]))
            return int(s1[i]) - int(s2[i]);
    }

    for (; s1 - tmp1 <= len && s2 - tmp2 <= len; s1++, s2++)
    {
        if (*s1 - *s2 != 0)
            return *s1 - *s2;
    }

    return 0;
}

/***************************************************************************
  函数名称：
  功    能：
  输入参数：
  返 回 值：
  说    明：
***************************************************************************/
int tj_strcasecmp(const char *s1, const char *s2)
{
    /* 注意：函数内不允许定义任何形式的数组（包括静态数组） */
    if (s1 == NULL && s2 == NULL)
        return 0;
    else if (s1 == NULL && s2 != NULL)
        return -1;
    else if (s1 != NULL && s2 == NULL)
        return 1;

    const char* tmp1 = s1;
    const char* tmp2 = s2;
    int len = (tj_strlen(s1) > tj_strlen(s2) ? tj_strlen(s1) : tj_strlen(s2));
    for (; s1 - tmp1 <= len && s2 - tmp2 <= len; s1++, s2++)
    {
        int x = int(*s1), y = int(*s2);
        if (('A' <= x && x <= 'Z'))
            x += 32;
        if (('A' <= y && y <= 'Z'))
            y += 32;
        if (x == y)
            continue;
        else
            return x - y;
    }
    return 0;
}

/***************************************************************************
  函数名称：
  功    能：
  输入参数：
  返 回 值：
  说    明：
***************************************************************************/
int tj_strncmp(const char *s1, const char *s2, const int len)
{
    /* 注意：函数内不允许定义任何形式的数组（包括静态数组） */
    if (s1 == NULL && s2 == NULL)
        return 0;
    else if (s1 == NULL && s2 != NULL)
        return -1;
    else if (s1 != NULL && s2 == NULL)
        return 1;

    int rlen = (tj_strlen(s1) < tj_strlen(s2) ? tj_strlen(s1) : tj_strlen(s2));
    const char* tmp1 = s1;
    const char* tmp2 = s2;
    rlen = (rlen < len ? rlen + 1 : len);
    for (; s1 - tmp1 < rlen && s2 - tmp2 < rlen; s1++, s2++)
    {
        if (int(*s1) != int(*s2))
            return int(*s1) - int(*s2);
    }
    return 0;
}

/***************************************************************************
  函数名称：
  功    能：
  输入参数：
  返 回 值：
  说    明：
***************************************************************************/
int tj_strcasencmp(const char *s1, const char *s2, const int len)
{
    /* 注意：函数内不允许定义任何形式的数组（包括静态数组） */
    if (s1 == NULL && s2 == NULL)
        return 0;
    else if (s1 == NULL && s2 != NULL)
        return -1;
    else if (s1 != NULL && s2 == NULL)
        return 1;
    const char* tmp1 = s1;
    const char* tmp2 = s2;
    int rlen = (tj_strlen(s1) < tj_strlen(s2) ? tj_strlen(s1) : tj_strlen(s2));
    rlen = (rlen < len ? rlen + 1 : len);
    for (; s1 - tmp1 < rlen && s2 - tmp2 < rlen; s1++, s2++)
    {
        int x = int(*s1), y = int(*s2);
        if (('A' <= x && x <= 'Z'))
            x += 32;
        if (('A' <= y && y <= 'Z'))
            y += 32;
        if (x == y)
            continue;
        else
            return x - y;
    }
    return 0;
}

/***************************************************************************
  函数名称：
  功    能：
  输入参数：
  返 回 值：
  说    明：
***************************************************************************/
char *tj_strupr(char *str)
{
    /* 注意：函数内不允许定义任何形式的数组（包括静态数组） */
    if (str == NULL)
        return str;
    char* tmp = str;
    int len = tj_strlen(str);
    for (; str - tmp <= len; str++)
    {
        if ('a' <= *str && *str <= 'z')
            *str -= 32;
    }
    str = tmp;
    return str;
}

/***************************************************************************
  函数名称：
  功    能：
  输入参数：
  返 回 值：
  说    明：
***************************************************************************/
char *tj_strlwr(char *str)
{
    /* 注意：函数内不允许定义任何形式的数组（包括静态数组） */
    if (str == NULL)
        return str;
    char* tmp = str;
    int len = tj_strlen(str);
    for (; str - tmp <= len; str++)
    {
        if ('A' <= *str && *str <= 'Z')
            *str += 32;
    }
    str = tmp;
    return str;
}

/***************************************************************************
  函数名称：
  功    能：
  输入参数：
  返 回 值：
  说    明：
***************************************************************************/
int tj_strchr(const char *str, const char ch)
{
    /* 注意：函数内不允许定义任何形式的数组（包括静态数组） */
    if (str == NULL)
        return 0;
    int len = tj_strlen(str);
    const char* tmp = str;
    for (; str - tmp < len; str++)
        if (*str == ch)
            return str - tmp + 1;
    return 0;
}

/***************************************************************************
  函数名称：
  功    能：
  输入参数：
  返 回 值：
  说    明：
***************************************************************************/
int tj_strstr(const char *str, const char *substr)
{
    /* 注意：函数内不允许定义任何形式的数组（包括静态数组） */
    if (str == NULL || substr == NULL)
        return 0;
    int len1 = tj_strlen(str);
    int len2 = tj_strlen(substr);
    const char* tmp1 = str;
    const char* tmp2 = substr;
    for (; str - tmp1 < len1; str++)
    {
        if (tj_strncmp(str, substr, len2) == 0)
            return str - tmp1 + 1;
    }
    return 0;
}

/***************************************************************************
  函数名称：
  功    能：
  输入参数：
  返 回 值：
  说    明：
***************************************************************************/
int tj_strrchr(const char *str, const char ch)
{
    /* 注意：函数内不允许定义任何形式的数组（包括静态数组） */
    if (str == NULL)
        return 0;
    int len = tj_strlen(str);
    const char* tmp = str;
    str += len;
    for (; str - tmp >= 0; str--)
        if (*str == ch)
            return str - tmp + 1;
    return 0;
}

/***************************************************************************
  函数名称：
  功    能：
  输入参数：
  返 回 值：
  说    明：
***************************************************************************/
int tj_strrstr(const char *str, const char *substr)
{
    /* 注意：函数内不允许定义任何形式的数组（包括静态数组） */
    if (str == NULL || substr == NULL)
        return 0;
    int len1 = tj_strlen(str);
    int len2 = tj_strlen(substr);
    const char* tmp1 = str + len1;
    const char* tmp2 = substr;
    for (; tmp1 >= str; tmp1--)
    {
        if (tj_strncmp(tmp1, substr, len2) == 0)
            return tmp1 - str + 1;
    }
    return 0;
}

/***************************************************************************
  函数名称：
  功    能：
  输入参数：
  返 回 值：
  说    明：
***************************************************************************/
char *tj_strrev(char *str)
{
    /* 注意：函数内不允许定义任何形式的数组（包括静态数组） */
    int len = tj_strlen(str);
    char* tmp = str;
    for (; str - tmp <= len / 2 - 1; str++)
    {
        char tmp1 = *str;
        *str = *(tmp + len - (str - tmp) - 1);
        *(tmp + len - (str - tmp) - 1) = tmp1;
    }
    str = tmp;
    return str;
}
