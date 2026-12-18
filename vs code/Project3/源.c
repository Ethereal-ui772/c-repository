#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdbool.h>

//int main()
//{
//	printf("hehe\n");
//		
//	return 15;
//}
//int main()
//{
//	printf("%d\n", sizeof(char));
//	printf("%d\n", sizeof(short));
//	printf("%d\n", sizeof(int));
//	printf("%d\n", sizeof(long));
//	printf("%d\n", sizeof(long long));
//	printf("%d\n", sizeof(float));
//	printf("%d\n", sizeof(double));
//		
//		return 0;
//}
//int main()
//{
//	int num1 = 3;
//	int num2 = 4;
//	scanf("%d %d",&num1,&num2);
//	int sum = num1 + num2;
//		printf("%d\n",sum);
//		return 0;
//}


//int main()
//{
//	/*int sz = sizeof(int);
//	printf("%d\n", sz);
//	return 0;*/
//	printf("%d", printf("%d\n", 758));
//}

//int main()
//{
	//char str[10];
	//int i = 0;
	//	for (i = 0;i <= 9;i++)
	//		scanf("%c", &str[i]);
	//	for(i=0;i<=9;i++)
	//		printf("%c", str[i]);
	//return 0;
	//for (i = 0; i <= 9; i++)
	//	str[i] = getchar();
	//for(i=0;i<=9;i++)
	//	putchar(str[i]);
	

	//return 0;
//}

int  getMax(arr);
int main()
{
	int arr[3][4];
	int max;
	printf("请输入3行4列整数：\n");
	for (int i = 0;i < 3;i++)
	{
		for (int j = 0;j <= 4;j++)
		{
			scanf("%d", &arr[3][4]);
		}
	}

	max = getMax(arr);
	printf("%d\n", max);


	return 0;
}

int  getMax(int arr[3][4])
{
	int max = arr[0][0];
	for (int i = 0;i < 3;i++)
	{
		for (int j = 0;j < 4;j++)
		{
			if (arr[i][j] > max)
			{
				max = arr[i][j];
			}
		}
	}

	return max;
}