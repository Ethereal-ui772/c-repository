#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<math.h>

//int main()
//{
//	int a = 0;
//	int sum = 0;
//	while (a <= 100)
//	{
//		if (a % 2 == 0)
//		{
//			sum = sum + a;
//		}
//
//		a++;
//	}
//
//	printf("%d\n", sum);
//
//
//	return 0;
//}

//int main()
//{
//	int a=0, sum=0;
//	while (a <= 100)
//	{
//		a++;
//		if (a == 50)
//			break;
//	}
//
//	printf("%d\n", a);
//
//
//
//
//
//
//	return 0;
//}

//int main()
//{
//	int a = 0;
//	int sum = 0;
//	while (a<100)
//	{
//		a++;
//		
//		if (a % 3 == 0)
//		{
//			continue;
//		}
//
//				
//				
//		sum = sum + a;
//		
//		
//
//		
//	}
//	printf("总和=%d\n", sum);
//
//	return 0;
//}
//int main()
//{
//	char password[20];
//	scanf(" %s", password);
//	int ch = 0;
//	while ((ch = getchar()) != '\n')
//	{
//		;
//	}
//
//	printf("qingshuruqueren");
//	int ret = getchar();
//	if ('y' == ret)
//		printf("yes");
//	else
//		printf("no");
//
//	return 0;
//}

int main()
{
	int n = 0;
	int i = 0;
	while (1)//死循环 可以优化
	{
		printf("input:");
		if (scanf("%d", &n) == 0)//输入一个整型数字 ==0即为假 说明输入的不是数字
		{
			getchar();//缓冲区内有输入的字母与回车 吃掉字母后转到下一行（如果是多个字母会发生什么：吃掉一个字母后会返回while 但缓冲区还有多个字母会继续执行这个if语句 从而输出多个input）
			continue;//返回while循环的起点
		}
		if (n == 1)
		{
			printf("1 is not prime\n");
			break;//跳出离他最近的循环语句 即while
		}
		for (i = 2;i <= sqrt(n);i++)//判断素数 无需整除到n 只要整除到根号n就可以了
		{
			if (n % i == 0)
			{
				break;//如果找到了n的因子 直接跳出这个for循环
			}
		}
		if (i > sqrt(n))//如果for中i<=根号n中没有找到n的因子 即i>根号n 那么这个数就是素数
		{
			printf("%d is prime\n", n);
		}
		else
		{
			printf("%d is not prime\n", n);
		}
	}
	return 0;
}