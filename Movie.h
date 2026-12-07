/*
Ocean Haucke
Project: Media Library Capstone
Course: Comp Sci II

Description:
Declares the Movie class that inherits from Media.
*/

#pragma once
#include "Media.h"

class Movie : public Media {
private:
	int runtime;

public:
	Movie(string title, int year, int runtime);
	
	int getRuntime() const;
	void setRuntime(int runtime);

	void displayInfo() const override;
};