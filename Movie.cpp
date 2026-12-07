/*
Ocean Haucke
Project: Media Library Capstone
Course: Comp Sci II

Description:
Implements the Movie class methods
*/

#include "Movie.h"
#include <iostream>
Movie::Movie(string title, int year, int runtime) : Media(title, year) {
	this->runtime = runtime;
}

int Movie::getRuntime() const {
	return runtime;
}

void Movie::setRuntime(int runtime) {
	this->runtime = runtime;
}

void Movie::displayInfo() const {
	cout << "Movie: " << getTitle() << endl;
	cout << "Year: " << getYear() << endl;
	cout << "Runtime: " << getRuntime() << endl;
}