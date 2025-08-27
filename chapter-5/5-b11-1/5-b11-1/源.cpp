/*信11 徐云鹏 2353583*/
#include <stdio.h>
#include<math.h>
//可按需增加需要的头文件

#define shi1 10
#define bai1 11
#define qian1 12
#define wan1 13
#define yi1 14 
#define yuan1 15
#define jiao1 16
#define fen1 17
#define zheng1 18

const char chnstr[] = "零壹贰叁肆伍陆柒捌玖拾佰仟万亿圆角分整"; /* 所有输出大写 "零" ~ "玖" 的地方，只允许从这个数组中取值 */
char result[256];  /* 除result外，不再允许定义任何形式的全局变量 */


int main()
{
	result[0] = chnstr[0];
	result[1] = chnstr[1];
	printf("%s", result);
	return 0;
}