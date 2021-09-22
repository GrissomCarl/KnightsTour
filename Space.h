/*
*	Author: Carl Grissom
*	Filename: Space.h
*	Date: 09/22/2021
*
*	Description: Declartion of the space class 
*
*/


#ifndef SPACE_H
#define SPACE_H

class Space {
  private:
    int row;
    int col;
  
  public: 
    Space();
    Space(int, int);
    ~Space();

    int get_row() const;
    int get_col() const;

    void set_row(int);
    void set_col(int);

};


#endif