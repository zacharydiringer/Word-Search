// grid.h file for the Word Search Project
// Rachel Barume, Kyle Murrah, Zachary Diringer
// Initializes the grid.cpp class functions
 
// Import statements
#include <iostream>
#include <string>
#include "d_matrix.h"
#include "d_except.h"
using namespace std;

class grid
{
public:
    grid();   //default constructor

    void readGrid(const string &filename);    //read grid from file
    void printGrid() const;                   //print grid so we can do debugging

    int numRows() const;                      //return rows
    int numCols() const;                      //return columns

    char getLetter(int r, int c) const;       //access a letter

private:
    matrix<char> letters;                     //store as matrix
}; // End class

