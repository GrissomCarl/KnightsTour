/*
*	Author: Carl Grissom
*	Filename: Game_Board.cpp
*	Date: 09/19/2021
*
*	Description: Implementation of the gameboard class 
*
*/

#include "Game_Board.h"

Game_Board::Game_Board()
{
  for (int i = 0; i < MAX_SIZE; i++)
  {
    for (int j = 0; j < MAX_SIZE; j++)
    {
      board[i][j] = 0;
    }
  }
}

Game_Board::Game_Board(int size)
{
  this->size = size;
  for (int i = 0; i < MAX_SIZE; i++)
  {
    for (int j = 0; j < MAX_SIZE; j++)
    {
      board[i][j] = 0;
    }
  }
}

Game_Board::~Game_Board()
{
}

int Game_Board::get_size() const
{
  return size;
}

int Game_Board::get_move(int row, int col) const {
  return board[row][col];
}

void Game_Board::set_size(int size) {
  this->size = size;
}

bool Game_Board::set_move(int row, int col, int move){
  //std::cout << "set_move started" << std::endl;
  bool move_set = false;
  if (valid_move(row, col)){
    //std::cout << "set_move valid" << std::endl;
    board[row][col] = move;
    move_set = true;
  }
  return move_set;
}

bool Game_Board::valid_move(int row, int col) const
{
  //std::cout << "valid_move started" << std::endl;

  bool available = false;
  if ((0 <= row && row < size) && (0 <= col && col < size)) {
    if (0 == board[row][col]) available = true;
  }
  return available;
}

void Game_Board::write_board(std::string filename)
{
  std::ofstream fout;
  fout.open(filename);
  if (fout.is_open())
  {

    for (int i = 0; i < get_size(); i++)
    {
      for (int j = 0; j < get_size(); j++)
      {
        fout << '\t' << get_move(i, j);
      }
      fout << std::endl;
    }
  }
  else
  {
    std::cout << filename << " not open." << std::endl;
  }
}

void Game_Board::print_board_info()
{
  std::cout << "Game Board created:"
            << "\n\t" << "board size: " << get_size()
            << " x " << get_size() << std::endl
            << *this << std::endl;
}

std::ostream &operator<<(std::ostream &out, const Game_Board &board)
{
  int size = board.get_size();
  for (int i = 0; i < size; i++)
  {
    for (int j = 0; j < size; j++)
    {
      if (0 <= board.get_move(i, j))
        out << '\t' << board.get_move(i, j);
    }
    out << std::endl;
  }
  return out;
}
