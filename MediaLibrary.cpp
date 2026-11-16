/*
Ocean Haucke
Project: Media Library Capstone
Course: Comp Sci II

Description:
This program uses object-oriented programming and a custom linked list
to manage Movies and TV Shows. It demonstrates abstraction, inheritance, polymorphism and insertion sorting
*/

#include <iostream>
#include "LinkedList.h"
#include "Movie.h"
#include "TVShow.h"
#include <string>
#include <limits>
using namespace std;

int main() {
	LinkedList library;
	int choice = 0;

	do {
		cout << "\n=== My Media Library ===" << endl;
		cout << "1. Add Media" << endl;
		cout << "2. View All Media" << endl;
		cout << "3. Sort Media" << endl;
		cout << "4. Exit" << endl;
		cout << "Enter your choice : ";

		cin >> choice;

		// Handle invalid input
		if (cin.fail()) {
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << "Invalid input. Please enter a number." << endl;
			choice = 0;
			continue;
		}

		switch (choice) {
		case 1: {
			int mediaType;
			string title;
			int year;

			cout << "\n=== Add Media ===" << endl;
			cout << "1. Movie" << endl;
			cout << "2. TV Show" << endl;
			cout << "Enter media type: ";
			cin >> mediaType;

			if (cin.fail() || (mediaType != 1 && mediaType != 2)) {
				cin.clear();
				cin.ignore(numeric_limits<streamsize>::max(), '\n');
				cout << "Invalid media type." << endl;
				break;
			}

			cin.ignore(numeric_limits<streamsize>::max(), '\n');

			cout << "Enter title: ";
			getline(cin, title);

			cout << "Enter release year: ";
			cin >> year;

			if (cin.fail()) {
				cin.clear();
				cin.ignore(numeric_limits<streamsize>::max(), '\n');
				cout << "Invalid year." << endl;
				break;
			}

			if (mediaType == 1) {
				int runtime;

				cout << "Enter runtime (minutes): ";
				cin >> runtime;

				if (cin.fail()) {
					cin.clear();
					cin.ignore(numeric_limits<streamsize>::max(), '\n');
					cout << "Invalid runtime." << endl;
					break;
				}

				Media* movie = new Movie(title, year, runtime);
				library.add(movie);
				cout << "Movie added successfully!" << endl;
			}
			else {
				int seasons;

				cout << "Enter number of seasons: ";
				cin >> seasons;

				if (cin.fail()) {
					cin.clear();
					cin.ignore(numeric_limits<streamsize>::max(), '\n');
					cout << "Invalid number of seasons." << endl;
					break;
				}

				Media* show = new TVShow(title, year, seasons);
				library.add(show);
				cout << "TV show added succesfully" << endl;
			}

			break;
		}

		case 2:
			cout << "\n=== All Media ===" << endl;
			library.display();
			break;

		case 3:
			library.sortByTitle();
			cout << "\n=== Sorted Media ===" << endl;
			library.display();
			break;

		case 4:
			cout << "Exiting Media Library." << endl;
			break;

		default:
			cout << "Invalid choice. Please try again." << endl;
			break;
		}
	} while (choice != 4);

	return 0;
}