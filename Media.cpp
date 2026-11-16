/*
Ocean Haucke
Project: Media Library Capstone
Course: Comp Sci II

Description:
Implements the Media constructor, getteres and setters.
*/

#include "Media.h"

Media::Media(string title, int year) {
	this->title = title;
	this->year = year;
}

string Media::getTitle() const {
	return title;
}

int Media::getYear() const {
	return year;
}

void Media::setTitle(string title) {
	this->title = title;
}

void Media::setYear(int year) {
	this->year = year;
}

