#include"game.h"



void game()
{
	char ret = 0;
	//游戏数据
	char board[ROW][COL] = { 0 };
	//初始化棋盘
	Initboard(board, ROW, COL);
	//打印棋盘
	Displayboard(board, ROW, COL);
	//玩家下棋电脑下棋的循环
	while (1)
	{
		Playmove(board, ROW, COL);
		ret=Iswin(board, ROW, COL);
		if (ret != 'C')
		{
			break;
		}
		Displayboard(board, ROW, COL);
		Computermove(board, ROW, COL);
		ret = Iswin(board, ROW, COL);
		if (ret != 'C')
		{
			break;
		}
		Displayboard(board, ROW, COL);

	}

	if (ret = '*')
	{
		printf("玩家赢了\n");
	}
	else if (ret = '#')
	{
		printf("电脑赢了\n");
	}
	else
	{
		printf("平局\n");
	}

	Displayboard(board, ROW, COL);


}

int main()
{
	system("chcp 65001 > nul");
	srand((unsigned int)time(NULL));

	int a = 0;
	do {
		menu();//打印菜单
		printf("请输入:");
		scanf("%d", &a);
		switch (a)
		{
		case 1:
			game();//游戏主体
			break;
		case 0:
			printf("退出游戏");
			break;
		default:
			printf("输入错误 请重新输入");
			break;
		}
	} while (a);
	return 0;
}