#ifndef MOVIEMANAGER_H
#define MOVIEMANAGER_H
#include "MovieList.h"
#include "Movie.h"
#include "User.h"
#include "MovieSort.h"
#include "Date.h"
#include <string>
#include <vector>
using namespace std;

class MovieManager {
	private:
		MovieList& movieList;
    	vector<Movie> tempList;
	public:
		MovieManager(MovieList& m) : movieList(m), tempList(m.getMovieList()) {}
		void Print();
		void Filter(int category, string filterInput);
		void Sort();
		void Reset();
		void MainMenu(User &user, MovieList &movies);
    	void FilterMenu();
    	void SortMenu(MovieList &movies);
    	void RecommendationMenu(User &user);
    	void WatchLaterMenu(User &user);
    	void WatchedMenu(User &user, MovieList &movies);
    	void FavoritesMenu(User &user, MovieList &movies);
		vector<Movie> getRecommendation(string movie);
		vector<Movie> getTempList() const { return tempList; }
};

#endif
