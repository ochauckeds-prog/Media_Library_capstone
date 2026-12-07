/*
Ocean Haucke
Project: Media Library Capstone
Course: Comp Sci II

Description:
Implements watchlist addition, removal, search and display.

*/

#include "Watchlist.h"
#include <iostream>
using namespace std;

// Checks whether a title is already in the watchlist
bool Watchlist::contains(const string& title) const {
	for (const string& item : titles) {
		if (item == title) {
			return true;
		}
	}

	return false;
}

// Adds a title while preventing duplicates
bool Watchlist::add(const string& title) {
	if (contains(title)) {
		return false;
	}

	titles.push_back(title);
	return true;
}

// Removes a title from the watchlist
bool Watchlist::remove(const string& title) {
	for (auto it = titles.begin(); it != titles.end(); ++it) {
		if (*it == title) {
			titles.erase(it);
			return true;
		}
	}
	return false;
}

// Displays all watchlist entries
void Watchlist::display() const {
	if (titles.empty()) {
		cout << "Your watchlist is empty." << endl;
		return;
	}

	for (const string& title : titles) {
		cout << title << endl;
	}
}