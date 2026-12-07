/*
Ocean Haucke
Project: Media Library Capstone
Course: Comp Sci II

Description:
Declares the abstract Media base class
*/

#pragma once
#include <string>
using namespace std;

class Media {
private: 
	string title;
	int year;

public:
	Media(string title, int year);

	string getTitle() const;
	int getYear() const;

	void setTitle(string title);
	void setYear(int year);

	virtual void displayInfo() const = 0;
	virtual ~Media() = default;
};