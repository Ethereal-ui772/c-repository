#include<stdio.h>
#include"game.h"

void menu()
{
	printf("************************\n");
	printf("*****1.进入 0.离开******\n");
	printf("************************\n");

}

void Initboard(char board[][COL], int row, int col)
{
	for (int i = 0;i < row;i++)
	{
		for (int j = 0;j < col;j++)
		{
			board[i][j] = ' ';
		}
	}
}

void Displayboard(char board[][COL], int row, int col)
{
	int i = 0;
	int j = 0;
	for (i = 0;i < row-1;i++)
	{
		//打印一行数据
		for (j = 0;j < col-1;j++)
		{
			printf(" %c |", board[i][j]);
		}

		printf(" %c \n", board[i][col - 1]);

		//打印一行分隔符
		for (j = 0;j < col - 1;j++)
		{
			printf("---|");
		}

		printf("---\n");
	}

	//最后一行 此时i的值刚好是row-1 即表格的最后一行
	for (j = 0;j < col-1;j++)
	{
		printf(" %c |", board[i][j]);
	}
	
	printf(" %c \n", board[i][col - 1]);


	
}

void Playmove(char board[][COL], int row, int col)
{
	int x = 0;
	int y = 0;
	while (1)
	{
		printf("玩家下棋 请输入坐标：");
		scanf("%d %d", &x, &y);
		//坐标有没有被占用 坐标是否合法
		if (x >= 1 && x <= row && y >= 0 && y <= col)
		{
			if (board[x - 1][y - 1] == ' ')
			{
				board[x - 1][y - 1] = '*';
				break;
			}
			else
			{
				printf("被占用 请重新输入");
			}
		}
		else
		{
			printf("请重新输入\n");
		}

	}
}

void Computermove(char board[][COL], int row, int col)
{
	printf("电脑下棋\n");

	int x = 0;
	int y = 0;

	while (1)
	{
		x = rand() % row;
		y = rand() % col;

		if (board[x][y] == ' ')
		{
			board[x][y] = '#';
			break;
		}
	}
}

char Iswin(char board[][COL], int row, int col)
{
	/* 方向表：4 个方向，每个方向一组 (行增量, 列增量) */
	int dir[4][2] = { { 0, 1 },{ 1, 0 },{ 1, 1 },{ 1, -1 } };
	int i, j, k;

	for (i = 0; i < row; i++)               /* 从每个格子出发 */
	{
		for (j = 0; j < col; j++)
		{
			if (board[i][j] == ' ') continue;   /* 空格不用管 */

			for (k = 0; k < 4; k++)              /* 4 个方向各试一次 */
			{
				int cnt = 1;                     /* 自己算 1 个 */
				int x = i + dir[k][0];
				int y = j + dir[k][1];

				while (x >= 0 && x < row && y >= 0 && y < col && board[x][y] == board[i][j])   
					/* 不越界、还是同色 */
				{
					cnt++;
					if (cnt == WIN)
					{
						return board[i][j]; /* 够数就赢 */
					}
					x += dir[k][0];
					y += dir[k][1];
				}
			}
		}
	}

	/* 没有赢家：还有空格就是继续，没空格就是平局 */
	for (i = 0; i < row; i++)
	{
		for (j = 0; j < col; j++)
		{
			if (board[i][j] == ' ') return 'C';
		}
	}

	return 'Q';
}
