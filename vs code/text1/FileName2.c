#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<math.h>
#include<string.h>
#include<stdlib.h>
#include<windows.h>

int main()
{
	SetConsoleOutputCP(65001);

    char input[50];
	int i = 0;
	int n = 0;
	while (1)
	{
		printf("input:");
		if (scanf("%s",input) == 1)//输入一个整型数字 ==0即为假 说明输入的不是数字
		{
			if (strcmp(input, "leave") == 0)
			{
				printf("Goodbye!");
				break;
			}
			
			n = atoi(input);

			if (n == 0)
			{
				printf("不是有效数字\n");
				continue;
			}

		    if (input == 1)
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
		else
		{
			while (getchar() != '\n');//缓冲区内有输入的字母与回车 吃掉字母后转到下一行（如果是多个字母会发生什么：吃掉一个字母后会返回while 但缓冲区还有多个字母会继续执行这个if语句 从而输出多个input）
			continue;//返回while循环的起点
		}
	}
	return 0;
}