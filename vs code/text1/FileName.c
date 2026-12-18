#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<math.h>
//int main()
//{
//	int a = 0, b = 0, c = 0;
//	double num = 0;
//	
//	while (num >= 0)
//	{
//		scanf("%d %d %d", &a, &b, &c);
//		num = sqrt(a + b + c);
//		printf("%f\n", num);
//	}
//	
//	return 0;
//}

//int main(void)
//{
//	printf("hehe");
//	return 0;
//}

//typedef struct stu
//{
//	char name[20];
//	int age;
//	char sex[10];
//	char num[20];
//
//}stu;
//int main()
//{
//	/*int a = 10;
//	int* p = &a;*/
//	/*printf("%zu\n", sizeof(char*));*/
//	stu s = { "zhangsan",13,"nan","18835194946" };
//	printf("%d %s %s %s\n", s.age,s.name,s.num,s.sex);
//
//
//
//	return 0;
//}

//

//int main()
//{
//	int num = 0;
//	int a = 0;
//	int sum = 1;
//	int n = 0;
//	scanf("%d", &a);
//	for (n = 1;n <= a;n++)
//	{
//		sum = sum * n;
//		num = num + sum;
//
//	}
//	printf("%d\n", num);
//	return 0;
//}

//int main()
//{
//	int arr[10]={1,2,3,4,5,6,7,8,9,10};
//	int a = 0;
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	int left = 0;
//	int right = sz - 1;
//	
//	scanf("%d", &a);
//	while(left<=right)
//	{
//		int mid = (left + right) / 2;
//		
//		if (a < arr[mid])
//		{
//			right = mid + 1;
//		}
//		else if (a > arr[mid])
//		{
//			left = mid - 1;
//		}
//		else
//		{
//			printf("找到了 下标是:%d\n",mid);
//			break;
//		}
//	}
//
//	if (left > right)
//	{
//		printf("找不到\n");
//	}
//	return 0;
//}

/*int main()
{
	char arr1[] = "welcome to bit!!!!!";
	char arr2[] = "###################";
	int left = 0;
	int right = strlen(arr1) - 1;
	while
	{

	}



	return 0*/;
//}


	//int main()
	/*{
		int a = 0;
		
		
		for (a = 100; a <= 200; a++)
		{
			int b = 2;
			int flag = 1;
			while(b<a)
			{
				if (a % b == 0)
				{
					flag = 0;
					break;
				}
				b++;
			}
			if (flag == 1)
			{
				printf("%d ", a);
			}
		}




		return 0;
	}*/