#include <stdio.h>
int main()
{
	int length1=sizeof(int);   //sizeof是C语言的一个运算符，不是函数
	int length2 = sizeof(long long);
	int length3 = sizeof(long);
	int length4 = sizeof(short);   //同一个作用域内，变量不能重名
	int length5 = sizeof(char);
	int length6 = sizeof(float);
	int length7 = sizeof(double);
	//%d 输出整数，%zu 输出sizeof的结果。
	printf ("%d\n %d\n %d\n %d\n %d\n %d\n %d\n",length1,length2,length3,length4,length5,length6,length7);  
	//printf的格式控制符与参数数量不匹配
	return 0;
} 