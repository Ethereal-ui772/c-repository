#pragma once

#include<stdio.h>
#include <stdlib.h>
#include<time.h>

#define ROW 3
#define COL 3
#define WIN 3

void menu();
void Initboard(char board[][COL], int row, int col);
void Displayboard(char board[][COL], int row, int col);
void Playmove(char board[][COL], int row, int col);
void computermove(char board[][COL], int row, int col);
void Computermove(char board[][COL],int row,int col);
char Iswin(char board[][COL], int row, int col);