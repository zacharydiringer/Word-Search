// main.cpp file for the Word Search Project
// Rachel Barume, Kyle Murrah, Zachary Diringer
// Implements the actual playing of the Word Search game

#include <iostream>
#include <fstream>
#include <string>
#include "dictionary.h"
#include "grid.h"
#include <set>
using namespace std;

// Function to find matches
void findMatches(const dictionary& dict, const grid& g) {
    set<string> foundWords; // Use set to avoid duplicates

    int m = g.numRows();
	int n = g.numCols();
    // Directions: 8 directions (up, down, left, right, 4 diagonals)
    int dx[] = { -1, -1, -1, 0, 0, 1, 1, 1 };
    int dy[] = { -1, 0, 1, -1, 1, -1, 0, 1 };

    // Try starting from each position
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            // Try each direction
            for (int d = 0; d < 8; d++) {
                string word = "";
                // Try words of length 5 to n (at least 5 characters)
                for (int len = 5; len <= n; len++) {
                    int row = i + dx[d] * (len - 1);
                    int col = j + dy[d] * (len - 1);

                    // Build word character by character
                    word = "";
                    for (int k = 0; k < len; k++) {
                        int r = (i + dx[d] * k) % n;
                        int c = (j + dy[d] * k) % n;
                        if (r < 0) r += n;
                        if (c < 0) c += n;
                        word += g.getLetter(r, c);
                    } // End for
                    // Check if word is in dictionary
                    if (dict.binarySearch(word)) {
                        foundWords.insert(word);
                    } // End if
                } // End for
            } // End for
        } // End for
    } // End for

    // Print all found words
    for (const auto& word : foundWords) {
        cout << "Found: " << word << endl;
    } // End for
} // End function

// Function to search the grid
void search(int sortType)
{
    dictionary dict;

    if (sortType == 1) {
		dict.quickSort(0, dict.readDictionary().size() - 1); //sort the dictionary using quick sort
	} // End if

    else if (sortType == 2) {
		dict.selectionSort(); //sort the dictionary using selection sort
	} // End else if

    else if (sortType == 3) {
		// dict.heapSort(); //sort the dictionary using heapsort
		a = 1; // Placeholder to avoid compilation error
    } // End else if

    else {
        cout << "Invalid sort type selected. Proceeding with selection sort as default." << endl;
        dict.selectionSort(); //sort the dictionary using selection sort
	} // End else

    vector<string> dictVector = dict.readDictionary(); // Store dictionary as a vector

    grid gr;
    string gridFile;
    cout << "Enter file name for your letter grid: ";
    cin >> gridFile;
    ifstream gridIn(gridFile); //open letter grid
    if (!gridIn)
    {
        cout << "Could not open grid file: " << gridFile << endl;
        return;
    } // End if

    gr.readGrid(gridFile); //read the grid

    cout << "\nGrid loaded:\n"; //print out the grid to verify
    gr.printGrid();

    cout << "\nSearching for words in dictionary\n";

    findMatches(dict, gr); //find matches in the grid

    cout << "\nSearch finished.\n";
} // End function

int main()
{
	cout << "Select sorting algorithm for dictionary:\n";
	cout << "1. Quick Sort\n";
	cout << "2. Selection Sort\n";
	cout << "3. Heap Sort\n";
	int sortType;
	cin >> sortType;
    search(sortType);
    return 0;
} // End function
