#include "../header/Movie.h"
#include "../header/MovieList.h"
#include <string>
#include <vector>
using namespace std;

#ifndef USER_H
#define USER_H

class User{
	private:
		string password;
		vector<Movie> alreadyWatched;
		vector<Movie> watchLater;
		vector<Movie> favorites;	//user list of favorites
		void set_username(string);
	public:
		string get_username();
		string username;
		User(string u) {
			username = u;
		}
		void AddMovie(Movie, int);	//add movie to a list
		void RemoveMovie(string title, int typeList);	//remove movie from a list
		string DisplayList();	//displays a specific list based on integer passed
};

#endif
