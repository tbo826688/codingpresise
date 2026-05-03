// #include <stdio.h>

// int main()
// {
// 	int i;
// 	int sum = 0;
// 	for (i = 0; i <= 100; i++)
// 	{
// 		sum += i;

// 	}

// 	printf("sum = %d\n", sum);

// 	return 0;
// }
// #include <stdio.h>

// int main()
// {
// 	int num = 0;
// 	int i, j, k;
// 	for (i = 0; i < 10; i++)
// 	{
// 		for (j = 0; j < 10; j++)
// 		{
// 			for (k = 0; k < 10; k++)
// 			{
// 				printf("hello world\n");
// 				num++;
// 			}
// 		}
// 	}

// 	printf("num = %d\n", num);

// 	return 0;
// }
// #include <stdio.h>

// int main()
// {
// 	int a[10];//定义了一个数组，名字叫a，有10个成员，每个成员都是int类型
// 	//a[0]…… a[9]，没有a[10]
// 	//没有a这个变量，a是数组的名字，但不是变量名，它是常量
// 	a[0] = 0;
// 	//……
// 	a[9] = 9;

// 	int i = 0;
// 	for (i = 0; i < 10; i++)
// 	{
// 		a[i] = i; //给数组赋值
// 	}

// 	//遍历数组，并输出每个成员的值
// 	for (i = 0; i < 10; i++)
// 	{
// 		printf("%d ", a[i]);
// 	}
// 	printf("\n");

// 	return 0;
// }
// #include <stdio.h>

// int main()
// {
// 	int a[10] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };//定义一个数组，同时初始化所有成员变量

//     printf("a = %p\n",a);
// 	printf("&a[0] = %p\n", &a[0]);

// 	int n = sizeof(a); //数组占用内存的大小，10个int类型，10 * 4  = 40
// 	int n0 = sizeof(a[0]);//数组第0个元素占用内存大小，第0个元素为int，4

// 	int i = 0;
// 	for (i = 0; i < sizeof(a) / sizeof(a[0]); i++)
// 	{
// 		printf("%d ", a[i]);
// 	}
// 	printf("\n");

// 	return 0;
// }
// #include <stdio.h>
// int main()
// {
// 	// //不指定长度, 没有0结束符，有多少个元素就有多长
// 	// char buf[] = { 'a', 'b', 'c' };
// 	// printf("buf = %s\n", buf);	//乱码

// 	// //指定长度，后面没有赋值的元素，自动补0
// 	// char buf2[100] = { 'a', 'b', 'c' };
// 	// printf("buf2 = %s\n", buf2);

// 	// //所有元素赋值为0
// 	// char buf3[100] = { 0 };

// 	// //char buf4[2] = { '1', '2', '3' };//数组越界

// 	// char buf5[50] = { '1', 'a', 'b', '0', '7' };
// 	// printf("buf5 = %s\n", buf5);

// 	// char buf6[50] = { '1', 'a', 'b', 0, '7' };
// 	// printf("buf6 = %s\n", buf6);

// 	// char buf7[50] = { '1', 'a', 'b', '\0', '7' };
// 	// printf("buf7 = %s\n", buf7);

// 	// //使用字符串初始化，编译器自动在后面补0，常用
// 	// char buf8[] = "agjdslgjlsdjg";

// 	// //'\0'后面最好不要连着数字，有可能几个数字连起来刚好是一个转义字符
// 	// //'\ddd'八进制字义字符，'\xdd'十六进制转移字符
// 	// // \012相当于\n
// 	// char str[] = "\012abc";
// 	// printf("str == %s\n", str);
// 	int a[] = { 1, 2, 3, 4, 5, 6, 7, 8, 9 };
// 	printf("a = %p\n", a);
// 	printf("&a[0] = %p\n", &a[0]);
// 	return 0;
// }
// #include <stdio.h>

// int  main()
// {
// 	int a[] = { 1, 2, 3, 4, 5, 6, 7, 8, 9 };
// 	int i = 0;
// 	int n = sizeof(a) / sizeof(a[0]);
	
// 	for (i = 0; i < n; i++)
// 	{
// 		//printf("%d, ", a[i]);
// 		printf("%d, ", *(a+i));
// 	}
// 	printf("\n");

// 	int *p = a; //定义一个指针变量保存a的地址
// 	for (i = 0; i < n; i++)
// 	{
// 		p[i] = 2 * i;
// 	}

// 	for (i = 0; i < n; i++)
// 	{
// 		printf("%d, ", *(p + i));
// 	}
// 	printf("\n");


// 	return 0;
// }
// #include <stdio.h>
// int main()
// {
// 	int a;
// 	int *p = &a;
// 	printf("%d\n", p);
// 	p += 2;//移动了2个int
// 	printf("%d\n", p);

// 	char b = 0;
// 	char *p1 = &b;
// 	printf("%d\n", p1);
// 	p1 += 2;//移动了2个char
// 	printf("%d\n", p1);

// 	return 0;
// }
#include <stdio.h>
#include <string.h>
// void mystrcat(char *dest, const char *src)
// {
// 	int len1 = 0;
// 	int len2 = 0;
// 	while (dest[len1])
// 	{
// 		len1++;
// 	}
// 	while (src[len2])
// 	{
// 		len2++;
// 	}

// 	int i;
// 	for (i = 0; i < len2; i++)
// 	{
// 		dest[len1 + i] = src[i];
// 	}
// }

// int main()
// {
// 	int a[10];

// 	memset(a, 0, sizeof(a));
// 	memset(a, 97, sizeof(a));
// 	int i = 0;
// 	for (i = 0; i < 10; i++)
// 	{
// 		printf("%c\n", a[i]);
// 	}
// }、
#include <stdio.h>

int main()
{
    FILE *fp_passwd = NULL;
    // 1. 打开文件
    fp_passwd = fopen("D:/BaiduNetdiskDownload/cpplearning/codingpresise/1.txt", "r");

    if (fp_passwd == NULL) {
        printf("打开失败：找不到文件或没有权限。\n");
        return -1; 
    }

    printf("恭喜，文件打开成功！文件内容如下：\n");
    printf("-----------------------------------\n");

    // 2. 准备一个“小推车” (缓冲区)，用来存放每次读出来的一行文字
    char buf[1024] = {0}; 

    // 3. 开始循环读取，直到文件结束
    // fgets 的三个参数：(装文字的数组, 最多读多少个字符, 从哪个文件读)
    while (fgets(buf, sizeof(buf), fp_passwd) != NULL) 
    {
        // 把装满文字的“小推车”打印到屏幕上
        printf("%s", buf); 
    }

    printf("\n-----------------------------------\n");
    printf("读取完毕！\n");

    // 4. 记得关门
    fclose(fp_passwd);
    
    return 0;
}