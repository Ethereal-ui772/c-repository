#define  _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

//计算并输出一的阶乘一直累加到n的阶乘
//int main()
//{
//	int i = 0;
//	int n = 0;
//	long long prod = 1;
//	long long sum = 0;
//
//	scanf("%d", & n);
//
//	for (i = 1;i <= n;i++)
//	{
//		prod = prod * i;
//		sum = sum + prod;
//	}
//
//	printf("%lld\n", sum);
//
//	return 0;
//}


//打印图案
//int main()
//{
//	int n;
//	scanf("%d", &n);
	//打印上半部分

//	return 0;
//}

//计算句子中单词的个数
//int main()
//{
//	int count = 0;
//	int inword = 0;
//	int i = 0;
//	int c = 0;
//	char str[81];
//	gets(str);
//	
//	for (i = 0;(c = str[i] )!= '\0';i++)//!=的优先级要比=高
//	{
//		if (c == ' ')
//		{
//			inword = 0;
//		}
//		else if (inword == 0)
//		{
//			inword = 1;
//			count++;
//		}
//	}
//
//	printf("%d", count);
//	return 0;
//}

//二维数组中的最大值
//int  getMax(int arr[3][4]);
//int main()
//{
//	int arr[3][4];
//	int max;
//	printf("请输入3行4列整数：\n");
//	for (int i = 0;i < 3;i++)
//	{
//		for (int j = 0;j <4;j++)
//		{
//			scanf("%d", &arr[i][j]);
//		}
//	}
//
//	max = getMax(arr);
//	printf("%d\n", max);
//
//
//	return 0;
//}
//
//int  getMax(int arr[3][4])
//{
//	int max = arr[0][0];
//	for (int i = 0;i < 3;i++)
//	{
//		for (int j = 0;j < 4;j++)
//		{
//			if (arr[i][j] > max)
//			{
//				max = arr[i][j];
//			}
//		}
//	}
//
//	return max;
//}

//冒泡排序法
//void Bubblesort(int arr[], int n)
//{
//	int tem = 0;
//	for (int j = 0;j < n - 1;j++)
//	{
//		for (int i = 0;i < n - 1;i++)
//		{
//			if (arr[i] > arr[i + 1])
//			{
//				tem = arr[i + 1];
//				arr[i + 1] = arr[i];
//				arr[i] = tem;
//			}
//		}
//	}
//}
//
//int main()
//{
//	int arr[100] = { 0 };
//	//int n = sizeof(arr) / sizeof(arr[0]);
//	
//	int n = 0, x;
//	while (scanf("%d", &x) == 1 && x != -1)
//	{
//		arr[n++] = x;              
//
//	}
//	/*for (int i = 0;i < n ;i++)
//	{
//		scanf("%d", &arr[i]);
//	}*/
//
//	Bubblesort(arr,n);
//
//	for (int i = 0;i < n;i++)
//	{
//		printf("%d ", arr[i]);
//	}
//
//	return 0;
//}

//比较排序法
//ExchangeSort(int a[], int n)
//{
//	int i, j, temp;
//	for (i = 0;i < n - 1;i++)
//	{
//		for (j = i+1;j < n;j++)
//		{
//			if (a[i] > a[j])
//			{
//				temp = a[i];
//				a[i] = a[j];
//				a[j] = temp;
//			}
//		}
//	}
//}
//
//int main()
//{
//	int x = 0;
//	int n = 0;
//	int a[100] = { 0 };
//	while (scanf("%d",& x) == 1 && x != -1)
//	{
//		a[n++] = x;
//	}
//
//	ExchangeSort(a, n);
//
//	for (int i = 0;i < n;i++)
//	{
//		printf("%d ", a[i]);
//	}
//	return 0;
//}

//选择排序法
//void SelectSort(int a[], int n)
//{
//	int k = 0;
//	int i, j, temp;
//	for (j = 0;j < n;j++)
//	{
//		k = j;
//		for (i = j+1;i < n;i++)
//		{
//			if (a[i] < a[k])
//			{
//				k = i;
//			}
//		}
//
//		temp = a[j];
//		a[j] = a[k];
//		a[k] = temp;
//
//	}
//}
//
//int main()
//{
//	int a[100] = { 0 };
//	int x = 0;
//	int n = 0;
//	
//	while (scanf("%d", &x) == 1 && x != -1)
//	{
//		a[n++] = x;
//	}
//
//	SelectSort(a, n);
//
//	for (int i = 0;i < n;i++)
//	{
//		printf("%d ", a[i]);
//	}
//
//	return 0;
//}

//double daoshu(double n)
//{
//	return 1.0 / n;
//}
//
//int main()
//{
//	double x = 0;
//	double y = 0;
//	scanf("%lf %lf", &x,&y);
//	double sum = 2 * daoshu(daoshu(x) + daoshu(y));
//	printf("%lf", sum);
//	return 0;
//
//}

