#include "user.hpp"
//#include "movie.hpp"
#include <iostream>
#include <string>
using namespace std;

enum { favorites, watchLater, watched };

int main(){
	User user;
	string movie;
	string user;
	char selection;
	do
		cout << "Enter your Username: ";
		getline(cin, user);
		user->username = user;
		cout << endl;
	while(selection != 5){
		cout << "-----------------------------------------" << endl;	
		cout << "  " << user << "'s MOVIE RECOMMENDER " << endl;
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
				cout << endl;
			case 2:
				cout << "-------------------------" << endl;
				cout << "          MOVIE	" << endl;
				cout << "     RECOMMENDATIONS " << endl;
				cout << "-------------------------" << endl;
				cout << endl;
				cout << "Please enter Movie Name to receive tailored";
				cout << "recommendations just for you:" << endl;
				cout << endl;
				getline(cin, movie);
				user.getRecommendations();
				cout << "Enter 1 for more recommendations or 2 to go back to Main Menu" << endl;
			case 3:
		}
	}
}	
