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
