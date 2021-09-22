/*
*	Author: Carl Grissom
*	Filename: Space.cpp
*	Date: 09/22/2021
*
*	Description: 
*
*/

#include "Space.h"

Space::Space() {
  row = 0;
  col = 0;
}
Space::Space(int row, int col) {
  this->row = row;
  this->col = col;
}
Space::~Space() {}

int Space::get_row() const {
  return row;
}
int Space::get_col() const {
  return col;
}

void Space::set_row(int row) {
  this->row = row;
}
void Space::set_col(int col) {
  this->col = col;
}
