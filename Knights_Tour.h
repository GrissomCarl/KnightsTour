/*
*	Author: Carl Grissom
*	Filename: Knights_tour.h
*	Date: 09/21/2021
*
*	Description: 
*
*/


#ifndef KNIGHTS_TOUR_H
#define KNIGHTS_TOUR_H

#include "Game_Board.h"

class KnightsTour {
  private:
    Game_Board board;
    int solutions_needed;
    int solutions_found;   
    int total_moves;
    int moves[8][2] = { {2,1}, {2,-1},
                      {-2, 1}, {-2, -1},
                      {1, 2}, {1, -2},
                      {-1, 2}, {-1, -2}
                    };
  public:
    KnightsTour();
    KnightsTour(int, int);
    ~KnightsTour();

    void travel_path(Game_Board, int, int, int);

    void print_info();
    std::queue<Space> get_valid_moves(Game_Board, int, int);

};

#endif
