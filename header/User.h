
#ifndef USER_H
#define USER_H
#include "../header/Movie.h"
#include "../header/MovieList.h"
#include <string>
#include <vector>
using namespace std;

class User{
	private:
		vector<Movie> alreadyWatched;
		vector<Movie> watchLater;
		vector<Movie> favorites;	//user list of favorites
		MovieList& movieList;
		void set_username(string);
	public:
		User(string name, MovieList& list) : username(name), movieList(list) {}
		string get_username();
		vector<Movie> getRecommendation(string movie);
		string username;
		void AddMovie(const string& movieName, int listChoice);	//add movie to a list
		void RemoveMovie(string title, int typeList);	//remove movie from a list
		void DisplayList(int id);	//displays a specific list based on integer passed
		vector<Movie>& getWatchedList();
		vector<Movie>& getFavoritesList();
		void rateMovie(const string&, double);
    	void reviewMovie(const string&, const string&);
		const vector<Movie>& getFavorites() const;
		const vector<Movie>& getWatchLater() const;
		const vector<Movie>& getAlreadyWatched() const;
};

#endif
