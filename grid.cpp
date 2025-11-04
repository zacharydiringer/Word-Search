// grid.cpp file for the Word Search Project
// Rachel Barume, Kyle Murrah, Zachary Diringer
// Implements reading from a file and storing grid in a matrix

// Import statements
#include "grid.h"
#include <fstream>
#include <stdexcept>


grid::grid()
{
    letters.resize(0, 0); //create empty grid
} // End constructor

void grid::readGrid(const string &filename)
{
    ifstream fin(filename);
    if (!fin)
    {
        cout << "No file found!" << endl;
        return;
    } // End if
        

    int numRows, numCols;
    fin >> numRows >> numCols; //first two numbers is size of grid

    letters.resize(numRows, numCols);

    for (int i = 0; i < numRows; i++)
    {
        for (int j = 0; j < numCols; j++)
        {
            fin >> letters[i][j];
        } // End for
    } // End for

    fin.close(); //close file
} //end readGrid

void grid::printGrid() const //prints out grid from the matrix
{
    for (int i = 0; i < letters.rows(); i++)
    {
        for (int j = 0; j < letters.cols(); j++)
        {
            cout << letters[i][j] << " ";
        } // End for
        cout << endl;
	} // End for
} //end printGrid

int grid::numRows() const
{
    return letters.rows();
} //end numRows

int grid::numCols() const
{
    return letters.cols();
} //end numCols

char grid::getLetter(int r, int c) const
{
    return letters[r][c];
} //end getLetter
 