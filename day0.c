// #include <stdio.h>
// #include <stdlib.h>
// int main()
// {
// 	int a = 123;	//定义变量a，以10进制方式赋值为123
// 	int b = 0567;	//定义变量b，以8进制方式赋值为0567
// 	int c = 0xabc;	//定义变量c，以16进制方式赋值为0xabc

// 	printf("a = %d\n", a);
// 	printf("8进制：b = %o\n", b);
// 	printf("10进制：b = %d\n", b);
// 	printf("16进制：c = %x\n", c);
// 	printf("16进制：c = %X\n", c);
// 	printf("10进制：c = %d\n", c);

// 	unsigned int d = 0xffffffff; //定义无符号int变量d，以16进制方式赋值
// 	printf("有符号方式打印：d = %d\n", d);
// 	printf("无符号方式打印：d = %u\n", d);
// 	return 0;
// }
// #include <stdio.h>

// int main()
// {
// 	int a;
// 	printf("请输入a的值：");

// 	//不要加“\n”
// 	scanf("%d", &a);

// 	printf("a = %d\n", a); //打印a的值

// 	return 0;
// }
// #include <stdio.h>

// int main()
// {
// 	char ch = 'a';
// 	printf("sizeof(ch) = %u\n", sizeof(ch));

// 	printf("ch[%%c] = %c\n", ch); //打印字符
// 	printf("ch[%%d] = %d\n", ch); //打印‘a’ ASCII的值

// 	char A = 'A';
// 	char a = 'a';
// 	printf("a = %d\n", a);		//97
// 	printf("A = %d\n", A);	//65

// 	printf("A = %c\n", 'a' - 32); //小写a转大写A
// 	printf("a = %c\n", 'A' + 32); //大写A转小写a

// 	ch = ' ';
// 	printf("空字符：%d\n", ch); //空字符ASCII的值为32
// 	printf("A = %c\n", 'a' - ' '); //小写a转大写A
// 	printf("a = %c\n", 'A' + ' '); //大写A转小写a

// 	return 0;
// }
#include <stdio.h>

int main()
{
	char ch1;
	char ch2;
	char ch3;
	int a;
	int b;

	printf("请输入ch1的字符：");
	ch1 = getchar();
	printf("ch1 = %c\n", ch1);

	getchar(); //测试此处getchar()的作用

	printf("请输入ch2的字符：");
	ch2 = getchar();
	printf("\'ch2 = %ctest\'\n", ch2);

	getchar(); //测试此处getchar()的作用
	printf("请输入ch3的字符：");
	scanf("%c", &ch3);//这里第二个参数一定是变量的地址，而不是变量名
	printf("ch3 = %c\n", ch3);

	printf("请输入a的值：");
	scanf("%d", &a);
	printf("a = %d\n", a);

	printf("请输入b的值：");
	scanf("%d", &b);
	printf("b = %d\n", b);

	return 0;
}