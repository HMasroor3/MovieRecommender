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
		void AddMovie(Movie, int);	//add movie to a list
		void RemoveMovie(Movie, int);	//remove movie from a list
		string DisplayList(int);	//displays a specific list based on integer passed
};

#endif
