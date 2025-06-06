#ifndef MOVIEMANAGER_H
#define MOVIEMANAGER_H
#include "MovieList.h"
#include "User.h"
#include <string>
#include <vector>
using namespace std;

class MovieManager {
	private:
		MovieList movieList;
		void Filter(int category, string& filterInput);
		void Sort(int category);
	public:
		MovieManager(MovieList& m) : movieList(m) {}
		void MainMenu(User &user, MovieList &movies);
    	void FilterMenu();
    	void SortMenu(MovieList &movies);
    	void RecommendationMenu(User &user);
    	void WatchLaterMenu(User &user);
    	void WatchedMenu(User &user, MovieList &movies);
    	void FavoritesMenu(User &user, MovieList &movies);
		// vector<Movie> getTempList() const { return tempList; }
};

#endif
