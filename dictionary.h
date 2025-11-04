//dictionary.h file for the Word Search Project
//Kyle Murrah, Rachel Barume, Zachary Diringer
//Declaration of the dictionary class
#pragma once

// Import statements
#include <vector>
#include <iostream>
using namespace std;

// Declare class
class dictionary;

class dictionary {
private:
	vector<string> words;
public:
	// Constructor for dictionary
	dictionary();
	
	// Function to sort the words using selection sort
	void selectionSort();

	// Function to handle work lookups using binary search
	bool binarySearch(string target) const;

	// Overloaded print function to show all the candidate words
	friend ostream& operator<<(ostream& os, const dictionary& resp);

	// Function to read dictionary from file
	vector<string> readDictionary();

	// Quicksort function to sort the dictionary
	void quickSort(int left, int right);

	// Helper function for quicksort to partition the array
	int partition(int left, int right);

}; // End class
