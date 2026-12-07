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
#include "Watchlist.h"
#include <string>
#include <limits>
using namespace std;

int main() {
	LinkedList library;
	Watchlist watchlist;
	int choice = 0;

	do {
		cout << "\n=== My Media Library ===" << endl;
		cout << "1. Add Media" << endl;
		cout << "2. View All Media" << endl;
		cout << "3. Search Media" << endl;
		cout << "4. Remove Media" << endl;
		cout << "5. Sort Media" << endl;
		cout << "6. Manage Watchlist" << endl;
		cout << "7. Exit" << endl;
		cout << "Enter your choice: ";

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
			// Add Media menu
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

			if (cin.fail() || year <= 0) {
				cin.clear();
				cin.ignore(numeric_limits<streamsize>::max(), '\n');
				cout << "Invalid year." << endl;
				break;
			}

			if (mediaType == 1) {
				int runtime;

				cout << "Enter runtime (minutes): ";
				cin >> runtime;

				if (cin.fail() || runtime <= 0) {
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

				if (cin.fail() || seasons <= 0) {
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
			  // Displays all media
		case 2:
			cout << "\n=== All Media ===" << endl;
			library.display();
			break;

			// Searches for media using recursion 

		case 3: {
			string title;

			cin.ignore(numeric_limits<streamsize>::max(), '\n');

			cout << "\n=== Search Media ===" << endl;
			cout << "Enter title to search: ";
			getline(cin, title);

			Media* result = library.search(title);

			if (result != nullptr) {
				cout << "\nMedia found!" << endl;
				result->displayInfo();
			}
			else {
				cout << "Media not found." << endl;
			}

			break;
		}

			  // Removes media from the custom linked list
		case 4: {
			string title;
			cin.ignore(numeric_limits<streamsize>::max(), '\n');

			cout << "\n=== Remove Media ===" << endl;
			cout << "Enter title to remove: ";
			getline(cin, title);

			if (library.remove(title)) {
				if (library.search(title) == nullptr) {
					watchlist.remove(title);
				}

				cout << "Media removed successfully!" << endl;
			}
			else {
				cout << "Media not found." << endl;
			}

			break;
		}

			  // Sorts Media
		case 5:
			library.sortByTitle();
			cout << "\n=== Sorted Media ===" << endl;
			library.display();
			break;

		case 6: {
			int watchChoice = 0;
			string title;

			do {
				cout << "\n=== Manage Watchlist ===" << endl;
				cout << "1. Add to Watchlist" << endl;
				cout << "2. Remove from Watchlist" << endl;
				cout << "3. View Watchlist" << endl;
				cout << "4. Return to Main Menu" << endl;
				cout << "Enter your choice: ";
				cin >> watchChoice;

				// Handles Invalid input
				if (cin.fail()) {
					cin.clear();
					cin.ignore(numeric_limits<streamsize>::max(), '\n');
					cout << "Invalid input." << endl;
					watchChoice = 0;
					continue;
				}

				switch (watchChoice) {
				case 1:
					library.display();

					cin.ignore(numeric_limits<streamsize>::max(), '\n');
					cout << "Enter title to add: ";
					getline(cin, title);

					// Ensures media exists in the main library
					if (library.search(title) == nullptr) {
						cout << "Media not found." << endl;
					}
					else if (watchlist.add(title)) {
						cout << "Added to watchlist!" << endl;
					}
					else {
						cout << "Already in watchlist." << endl;
					}
					break;

				case 2:
					watchlist.display();

					cin.ignore(numeric_limits<streamsize>::max(), '\n');
					cout << "Enter title to remove: ";
					getline(cin, title);

					if (watchlist.remove(title)) {
						cout << "Removed from watchlist!" << endl;
					}
					else {
						cout << "Title not found in watchlist!" << endl;
					}
					break;

				case 3:
					cout << "\n=== Your Watchlist ===" << endl;
					watchlist.display();
					break;

				case 4:
					cout << "Returning to main menu." << endl;
					break;

				default:
					cout << "Invalid choice." << endl;
					break;
				}
			} while (watchChoice != 4);

			break;
		}

		// Exits Media Library
		case 7:
			cout << "Exiting Media Library." << endl;
			break;

		default:
			cout << "Invalid choice. Please try again." << endl;
			break;
		}
	} while (choice != 7);

	return 0;
}