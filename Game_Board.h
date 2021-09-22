/*
*	Author: Carl Grissom
*	Filename: board.h
*	Date: 09/19/2021
*
*	Description: declaration of board class board is a 2-d array. board class 
*     provides for initializing a board, checking if a move on the board is 
*     valid, marking  path on the board, printing the board.
*
*/

#ifndef GAME_BOARD_H
#define GAME_BOARD_H

#include <iostream>
#include <fstream>
#include <queue>

#include "Space.h"

const int MAX_SIZE = 10;

class Game_Board
{
private:
  int size;
  int board[MAX_SIZE][MAX_SIZE];

public:
  Game_Board();
  Game_Board(int);
  ~Game_Board();

  int get_size() const;
  int get_move(int, int) const;

  void set_size(int);
  bool set_move(int, int, int);
  
  bool valid_move(int, int) const;
  void write_board(std::string);
  void print_board_info();

  friend class KnightsTour;

};

std::ostream& operator<<(std::ostream &out, const Game_Board& board);


#endif