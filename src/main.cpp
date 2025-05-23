#include "../header/User.h"
#include "../header/MovieList.h"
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
	MovieList movies;
	User user(username, movies);

	cout << endl;
	
	while(selection != 5){
		cout << "------------------------------------------" << endl;	
		cout << "  " << user.get_username() << "'s MOVIE RECOMMENDER " << endl;
		cout << "------------------------------------------" << endl;
		cout << endl;
		cout << "    1. Filter Movies" << endl;
		cout << "    2. Get Recommendations" << endl;
		cout << "    3. Watch Later List" << endl;
		cout << "    4. Watched List" << endl;
		cout << "    5. Quit Program" << endl;
		cout << endl;
		cout << "Enter a number from above to make a selection: ";
		cin >> selection;
		cout << endl;
		switch(selection){
			case 1: 
				while(choice != 'f'){
					cout << "---------------------" << endl;
					cout << "    MOVIE FILTER    " << endl;
			       	cout << "---------------------" << endl;
					cout << endl;
					cout << "Choose a Filter: " << endl;
					cout << "  [a] Title " << endl;
					cout << "  [b] Genre" << endl;
					cout << "  [c] Language" << endl;
					cout << "  [d] Director" << endl;
					cout << "  [e] Cast" << endl;
					cout << "  [f] Back to Main Menu" << endl;
					cout << endl;
					cout << "Enter a selection: " << endl;
					cin >> choice;
					//user.SortBy(choice);
					int category;
					if(choice == 'a') category = Title;
					else if(choice == 'b') category = Genre;
					else if(choice == 'c') category = Language;
					else if(choice == 'd') category = Director;
					else if(choice == 'e') category = Cast;
					else break;

					string filter;
					cout << "Based on filter choice, enter value to filter by: ";
					cin.ignore();
					getline(cin, filter);
					cout << endl;
					movies.Reset();
					movies.Filter(category, filter);
					movies.Print();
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
				choice = 'a';
				break;
			case 4:
				while(choice != 'd'){
					cout << "-----------------------------------" << endl;
					cout << "    " << user.get_username() << "'s WATCHED LIST      " << endl;
					cout << "-----------------------------------" << endl;
					cout << "   [a] View your Watched List" << endl;
					cout << "   [b] Add Movie to Watched List" << endl;
					cout << "   [c] Rank Watched Movies by rating" << endl;
					cout << "   [d] Back to Main Menu " << endl;
					cout << endl;
					cout << "Make a selection: ";
					cin >> choice;
					cin.ignore();
					cout << endl;
					string movieName;
					switch(choice){
						case 'a':
							user.DisplayList(1);
							break;
						case 'b':
							cout << "Enter the name of the Movie you'd like to add: ";
							cin.ignore();
							getline(cin, movieName);
							user.AddMovie(movieName, 1);
							cout << endl;
							break;
						case 'c':
							break;
						case 'd':
							break;
				}
				}
				choice = 'a';
				cout << endl;
					break;
			case 5:
				cout << "Thank for using our Movie Recommender! Quitting Program... " << endl;
				break;
		}
	}
	return 0;
}
	
