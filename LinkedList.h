/*
Ocean Haucke
Project: Media Library Capstone
Course: Comp Sci II

Description:
Declares the custom linked list data structure.
*/

#pragma once
#include "Media.h"

// Custom linked list made from scratch
// Fulfills data structures requirement
class LinkedList {
private:
	// Node stores a media pointer and link to next node
	struct Node {
		Media* data;
		Node* next;
	};

	Node* head;

	// Recursive helper function for searching

	Media* searchRecursive(Node* current, const std::string& title) const;


public:
	LinkedList();
	~LinkedList();

	// Inserts a media item to the end of the list

	void add(Media* media);

	// Display all media items

	void display() const;
	void sortByTitle();

	// Searches for media by title
	Media* search(const std::string& title) const;
	bool remove(const std::string& title);
};