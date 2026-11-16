/*
Ocean Haucke
Project: Media Library Capstone
Course: Comp Sci II

Description:
Declares the TVShow class that inherits from Media.
*/
#pragma once
#include "Media.h"

class TVShow : public Media {
private:
	int seasons;

public:
	TVShow(string title, int year, int seasons);
	
	int getSeasons() const;
	void setSeasons(int seasons);

	void displayInfo() const override;
};