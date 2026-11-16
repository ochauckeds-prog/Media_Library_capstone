/*
Ocean Haucke
Project: Media Library Capstone
Course: Comp Sci II

Description:
Implements linked list insertion, traversal and insertion sort.
*/

#include "LinkedList.h"
#include <iostream>
using namespace std;


// Constructor: Starts with empty Linked List
LinkedList::LinkedList() {
	head = nullptr;
}

// Destructor: Deletes every node in Linked List
LinkedList::~LinkedList() {
	Node* current = head;

	while (current != nullptr) {
		Node* nextNode = current->next;
		delete current;
		current = nextNode;
	}
}


// Required concept: Custom Linked List Insertion
void LinkedList::add(Media* media) {
	Node* newNode = new Node{ media, nullptr };

	if (head == nullptr) {
		head = newNode;
		return;
	}

	Node* current = head;

	while (current->next != nullptr) {
		current = current->next;
	}

	current->next = newNode;
}


// Required Concept: Linked List traversal
// Demonstrates polymorphism through displayInfo() as well.
void LinkedList::display() const {
	Node* current = head;

	while (current != nullptr) {
		current->data->displayInfo();
		cout << endl;
		current = current->next;
	}
}

// Required concept: Insertion sort
// Sorts media alphabetically

void LinkedList::sortByTitle() {
	if (head == nullptr) {
		return;
	}

	Node* current = head->next;

	while (current != nullptr) {
		Media* temp = current->data;
		Node* previous = head;

		while (previous != current) {
			if (previous->data->getTitle() > temp->getTitle()) {
				Media* swap = previous->data;
				previous->data = temp;
				temp = swap;
			}

			previous = previous->next;
		}

		current->data = temp;
		current = current->next;
	}
}