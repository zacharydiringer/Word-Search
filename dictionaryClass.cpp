//dictionary.cpp file for the Word Search Project
//Kyle Murrah, Rachel Barume, Zachary Diringer
//Implementation of the dictionary class
#pragma once

// Import statements
#include <vector>
#include <iostream>
#include "dictionary.h"
#include <fstream>

using namespace std;

// Create constructor for dictionary
dictionary::dictionary() {
	string file = "Dictionary";
	ifstream infile;
	infile.open(file);
	string word;
	if (!infile) {
		cerr << "Error opening file: " << file << endl;
		return;
	} // End if
	while (infile >> word) {
		words.push_back(word);
	} // End while
	infile.close();
} // End constructor

// Function to sort the words using selection sort
void dictionary::selectionSort() {
	int n = words.size();
	for (int i = 0; i < n - 1; i++) {
		int minIndex = i;
		for (int j = i + 1; j < n; j++) {
			if (words[j] < words[minIndex]) {
				minIndex = j;
			} // End if
		} // End inner for
		swap(words[i], words[minIndex]);
	} // End outer for
} // End function

// Function to handle work lookups using binary search
bool dictionary::binarySearch(string target) const{
	int left = 0;
	int right = words.size() - 1;
	while (left <= right) {
		int mid = left + (right - left) / 2;
		if (words[mid] == target) {
			return true; // Word found
		} // End if
		else if (words[mid] < target) {
			left = mid + 1;
		} // End else if
		else {
			right = mid - 1;
		} // End else
	} // End while
	return false; // Word not found
} // End function

// Overloaded print function to show all the candidate words
ostream& operator<<(ostream& os, const dictionary& resp) {
	for (const string& word : resp.words) {
		os << word << endl;
	} // End for
	return os;
} // End function

// Function to read dictionary from file
vector<string> dictionary::readDictionary() {
	return words;
} // End function

// Quicksort function to sort the dictionary
void dictionary::quickSort(int left, int right) {
	// Base case: Left index is not less than right index
	// Recursive case: Left index is less than right index
	if (left < right) {
		// Partition the array
		int pivotIndex = partition(left, right);

		// Recursively sort the sub-arrays
		quickSort(left, pivotIndex - 1);
		quickSort(pivotIndex + 1, right);
	} // End if
} // End function

// Helper function for quicksort to partition the array
int dictionary::partition(int left, int right) {

	// Choose the rightmost element as pivot
	string pivot = words[right];

	// Pointer for the greater element
	int i = left - 1;

	// Traverse through all elements
	for (int j = left; j < right; j++) {
		// If current element is smaller than or equal to pivot, swap 
		// it with the greater element pointed by i
		if (words[j] <= pivot) {
			i++;
			swap(words[i], words[j]);
		} // End if
	} // End for

	// Swap the pivot element with the greater element specified by i
	swap(words[i + 1], words[right]);

	// Return the position of the pivot element after partition
	return i + 1;
} // End function