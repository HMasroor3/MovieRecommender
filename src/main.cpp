#include "../header/user.hpp"
//#include "movie.hpp"
#include <iostream>
#include <string>
using namespace std;

enum { favorites, watchLater, watched };

int main(){
	string movie;
	string username;
	int selection = 0;
	char choice = 'a';
	
	cout << "Enter your Username: ";
	getline(cin, username);
	User user(username);
	cout << endl;
	
	while(selection != 5){
		cout << "-----------------------------------------" << endl;	
		cout << "  " << user.get_username() << "'s MOVIE RECOMMENDER " << endl;
		cout << "-----------------------------------------" << endl;
		cout << endl;
		cout << "    1. Filter Movies" << endl;
		cout << "    2. Get Recommendations" << endl;
		cout << "    3. Watch Later List" << endl;
		cout << "    4. Watched List" << endl;
		cout << "    5. Quit Program" << endl;
		cout << endl;
		cout << "Enter a number from above to make a selection: ";
		cin >> selection;
		switch(selection){
			case 1: 
				while(choice != 'f'){
					cout << "---------------------" << endl;
					cout << "    MOVIE FILTER    " << endl;
			       	cout << "---------------------" << endl;
					cout << endl;
					cout << "Choose a Filter: " << endl;
					cout << "  [a] Genre " << endl;
					cout << "  [b] Director" << endl;
					cout << "  [c] Language" << endl;
					cout << "  [d] Release Year" << endl;
					cout << "  [e] Actors " << endl;
					cout << "  [f] Back to Main Menu" << endl;
					cout << endl;
					cout << "Enter a selection: " << endl;
					cin >> choice;
					//user.SortBy(choice);
					cout << endl;
				}
				break;
			case 2:
				while(selection != 2){
					cout << "-------------------------" << endl;
					cout << "          MOVIE	" << endl;
					cout << "     RECOMMENDATIONS " << endl;
					cout << "-------------------------" << endl;
					cout << endl;
					cout << "Please enter Movie Name to receive tailored";
					cout << "recommendations just for you:" << endl;
					cout << endl;
					cin.ignore();
					getline(cin, movie);
				//	user.getRecommendations(movie);
					cout << "Enter 1 for more recommendations or 2 to go back to Main Menu" << endl;
					cin >> selection;
				}
				break;
			case 3:
				while(choice != 'd'){
					cout << "--------------------------------------" << endl;
					cout << "   " << user.get_username() << "'s WATCHLIST      " << endl;
					cout << "--------------------------------------" << endl;
					cout << endl;
					cout << "   [a] View Watchlist" << endl;
					cout << "   [b] Add Movie to Watchlist" << endl;
					cout << "   [c] Remove Movie from Watchlist" << endl;
					cout << "   [d] Back to Main Menu" << endl;
					cout << endl;
					cout << "Make a selection: " << endl;
					cin >> choice;
					cout << endl;
					switch(choice){
						case 'a':
							break;
						case 'b':
							break;
						case 'c':
							break;
						case 'd':
							break;
				}
				}
				break;
			case 4:
				while(choice != 'd'){
					cout << "---------------------------------------" << endl;
					cout << "    " << user.get_username() << "'s WATCHED LIST      " << endl;
					cout << "---------------------------------------" << endl;
					cout << "   [a] View your Watched List" << endl;
					cout << "   [b] Add Movie to Watched List" << endl;
					cout << "   [c] Rank Watched Movies by rating" << endl;
					cout << "   [d] Back to Main Menu " << endl;
					cout << endl;
					cout << "Make a selection: " << endl;
					cin >> choice;
					cout << endl;
					switch(choice){
						case 'a':
							break;
						case 'b':
							break;
						case 'c':
							break;
						case 'd':
							break;
				}
				}
					break;
			case 5:
				cout << "Thank for using our Movie Recommender! Quitting Program... " << endl;
				break;
		}
	}
	return 0;
}
	
