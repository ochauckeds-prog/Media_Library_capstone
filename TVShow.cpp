/*
Ocean Haucke
Project: Media Library Capstone
Course: Comp Sci II

Description:
Implements the TVShow class methods.
*/

#include "TVShow.h"
#include <iostream>
using namespace std;

TVShow::TVShow(string title, int year, int seasons) : Media(title, year) {
	this->seasons = seasons;
}

int TVShow::getSeasons() const{
	return seasons;
}

void TVShow::setSeasons(int seasons) {
	this->seasons = seasons;
}

void TVShow::displayInfo() const {
	cout << "TV Show: " << getTitle() << endl;
	cout << "Year: " << getYear() << endl;
	cout << "Seasons: " << getSeasons() << endl;
}
