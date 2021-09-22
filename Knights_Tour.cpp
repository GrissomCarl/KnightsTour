/*
*	Author: Carl Grissom
*	Filename: knights_tour.cpp
*	Date: 09/21/2021
*
*	Description: 
*
*/
#include "Knights_Tour.h"

KnightsTour::KnightsTour()
{
  solutions_needed = 1;
  solutions_found = 0;
  total_moves = 25;
}

KnightsTour::KnightsTour(int size, int solutions)
{
  solutions_needed = solutions;
  solutions_found = 0;
  total_moves = size * size;
}

KnightsTour::~KnightsTour()
{
}

void KnightsTour::travel_path(Game_Board board, int x, int y, int move)
{ 
  std::queue<Space> valid_moves;
  //std::cout << "travel path started " << move << std::endl;
  board.set_move(x, y, move);
  //std::cout << board;

  if (solutions_needed > solutions_found)
  {
    if (move == total_moves)
    {
      solutions_found++;
      std::cout << "Solution " << solutions_found << std::endl;
      std::cout << board << std::endl;
    }
    else
    {
      valid_moves = get_valid_moves(board, x, y);
      while(!valid_moves.empty()) {
        int row = valid_moves.front().get_row();
        int col = valid_moves.front().get_col();
        valid_moves.pop();
        
        travel_path(board, row, col, move + 1);
        board.set_move(row, col, 0);
      }
      //std::cout << "out of valid moves" << std::endl;
    }
  }
}

void KnightsTour::print_info()
{
  std::cout << "Solutions needed: " << solutions_needed << std::endl
            << "Solutions found: " << solutions_found << std::endl
            << "Total possible moves: " << total_moves << std::endl;
}

std::queue<Space> KnightsTour::get_valid_moves(Game_Board board, int x, int y) {
  std::queue<Space> valid_moves;
  for (int i = 0; i < 8; i++) {
    int next_x = x + moves[i][0];
    int next_y = y + moves[i][1];

    if (board.valid_move(next_x, next_y)) {
      valid_moves.push(Space(next_x, next_y));
    }
    
  }
  //std::cout << "valid moves found " << valid_moves.size() << std::endl;
  return valid_moves;
}