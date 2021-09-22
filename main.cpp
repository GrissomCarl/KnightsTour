/*
*	Author: Carl Grissom
*	Filename: main.cpp
*	Date: 09/21/2021
*
*	Description: 
*
*/


#include "Knights_Tour.h"

int main(int argc, char const *argv[])
{
  KnightsTour kt = KnightsTour(5, 1);
  Game_Board board(5);
  kt.print_info();
  board.print_board_info();


  kt.travel_path(board, 0,0,1);

  return 0;
}
