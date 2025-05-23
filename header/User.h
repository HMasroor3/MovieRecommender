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
		MovieList& movieList;
		void set_username(string);
	public:
		User(string name, MovieList& list) : username(name), movieList(list) {}
		string get_username();
		string username;
		void AddMovie(string movieName, int listChoice);	//add movie to a list
		//void RemoveMovie(Movie, int);	//remove movie from a list
		void DisplayList(int);	//displays a specific list based on integer passed
};

#endif
