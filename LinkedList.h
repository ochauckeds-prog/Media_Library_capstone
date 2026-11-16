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
	// Node stores a media ponter and link to next node
	struct Node {
		Media* data;
		Node* next;
	};

	Node* head;

public:
	LinkedList();
	~LinkedList();

	// Inserts a media item to the top of list

	void add(Media* media);

	// Display all media items

	void display() const;
	void sortByTitle();
};