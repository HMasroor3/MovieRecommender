#include "user.hpp"
//#include "movie.hpp"
#include <iostream>
#include <string>
using namespace std;

enum { favorites, watchLater, watched };

int main(){
	string user;
	char selection;
	do
		cout << "Enter your Username: ";
		getline(cin, user);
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
					
