#include "../header/User.h"
#include "../header/MovieList.h"
#include "../header/MovieManager.h"
#include <iostream>
#include <string>
using namespace std;

int main(){
	string movie;
	string username;
	int selection = 0;
	int reSelection = 1;
	char choice = 'a';
	
	cout << "Enter your Username: ";
	getline(cin, username);
	MovieList movies;
	MovieManager manager(movies);
	User user(username, movies);


	cout << endl;
	
	while(selection != 6){
		cout << "------------------------------------------" << endl;	
		cout << "  " << user.get_username() << "'s MOVIE RECOMMENDER " << endl;
		cout << "------------------------------------------" << endl;
		cout << endl;
		cout << "    1. Filter Movies" << endl;
		cout << "    2. Get Recommendations" << endl;
		cout << "    3. Watch Later List" << endl;
		cout << "    4. Watched List" << endl;
		cout << "    5. Favorites " << endl;
		cout << "    6. Quit Program" << endl;
		cout << endl;
		cout << "Enter a number from above to make a selection: ";
		cin >> selection;
		cin.ignore();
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
					cin.ignore();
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
					getline(cin, filter);
					cout << endl;
					manager.Reset();
					manager.Filter(category, filter);
					manager.Print();
					cout << endl;
				}
				break;
			case 2:
				reSelection = 1;
				while(reSelection != 2){
					cout << "-------------------------" << endl;
					cout << "          MOVIE	" << endl;
					cout << "     RECOMMENDATIONS " << endl;
					cout << "-------------------------" << endl;
					cout << endl;
					cout << "Please enter Movie Name to receive tailored";
					cout << "recommendations just for you:" << endl;
					
					cin.ignore();
					getline(cin, movie);
					vector<Movie> recs = user.getRecommendation(movie);

					cout << "\n Here are your tailored recommendations: \n";
					if (recs.empty()) {
          				cout << "No recommendations found." << endl;
        			} else {
          				for (size_t i = 0; i < recs.size(); i++) {
            				cout << (i + 1) << ". " << recs[i].title << " by " << recs[i].director << endl;
         				}
        			}

					cout << "Enter 1 for more recommendations or 2 to go back to Main Menu" << endl;
					cin >> reSelection;
					cin.ignore();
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
					cout << "Make a selection: ";
					cin >> choice;
					cin.ignore();
					cout << endl;
					
					string movieName;
					switch(choice){
						case 'a':
							user.DisplayList(3);
							cout << endl;
							break;
						case 'b':
							cout << "Enter the name of the Movie you'd like to add: ";
							getline(cin, movieName);
							user.AddMovie(movieName, 3);
							cout << endl;
							break;
						case 'c':
							cout << "Enter the title of the movie that you want to remove: ";
							getline(cin, movieName);
							user.RemoveMovie(movieName, 3);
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
					cout << "   [c] Remove Movie from Watched List" << endl;
					cout << "   [d] Rank Watched Movies by rating" << endl;
					cout << "   [e] Back to Main Menu " << endl;
					cout << endl;
					cout << "Make a selection: ";
					cin >> choice;
					cin.ignore();
					cout << endl;
					
					string movieName;
					switch(choice){
						case 'a':
							user.DisplayList(1);
							cout << endl;
							break;
						case 'b':
							cout << "Enter the name of the Movie you'd like to add: ";
							getline(cin, movieName);
							user.AddMovie(movieName, 1);
							cout << endl;
							break;
						case 'c':
							cout << "Enter the title of the movie that you want to remove: ";
							getline(cin, movieName);
							user.RemoveMovie(movieName, 1);
							break;
						case 'd':
							break;
						case 'e':
							break;
				}
				}
				choice = 'a';
				cout << endl;
					break;
			case 5:
				while(choice != 'd'){
					cout << "-----------------------------------" << endl;
					cout << "    " << user.get_username() << "'s FAVORITES      " << endl;
					cout << "-----------------------------------" << endl;
					cout << "   [a] View your Favorites" << endl;
					cout << "   [b] Add Movie to Favorites" << endl;
					cout << "   [c] Remove Movie from Watched List" << endl;
					cout << "   [d] Rank Favorite Movies by rating" << endl;
					cout << "   [e] Back to Main Menu " << endl;
					cout << endl;
					cout << "Make a selection: ";
					cin >> choice;
					cin.ignore();
					cout << endl;
					
					string movieName;
					switch(choice){
						case 'a':
							user.DisplayList(2);
							cout << endl;
							break;
						case 'b':
							cout << "Enter the name of the Movie you'd like to add: ";
							getline(cin, movieName);
							user.AddMovie(movieName, 2);
							cout << endl;
							break;
						case 'c':
							cout << "Enter the title of the movie that you want to remove: ";
							getline(cin, movieName);
							user.RemoveMovie(movieName, 2);
							break;
						case 'd':
							break;
						case 'e':
							break;
				}
				}
				choice = 'a';
				cout << endl;
					break;
			case 6:
				cout << "Thank for using our Movie Recommender! Quitting Program... " << endl;
				break;
		}
	}
	return 0;
}
	