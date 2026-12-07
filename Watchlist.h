/*
Ocean Haucke
Project: Media Library Capstone
Course: Comp Sci II

Description:
Declares the Watchlist class used to manage movies and TV shows the user plans to watch
*/
#pragma once
#include <string>
#include <vector>

class Watchlist {
private:
	// Encapsulation: Watchlist entries are private
	std::vector<std::string> titles;

public:
	bool add(const std::string& title);
	bool remove(const std::string& title);
	bool contains(const std::string& title) const;
	void display() const;
};