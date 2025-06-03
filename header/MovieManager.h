#ifndef MOVIEMANAGER_H
#define MOVIEMANAGER_H
#include "MovieList.h"
#include "Movie.h"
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
		vector<Movie> getRecommendation(string movie);
		vector<Movie> Search(string);
};

#endif
