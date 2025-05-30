#include "MovieList.h"
#ifndef MOVIEMANAGER_H
#define MOVIEMANAGER_H
#include <string>

class MovieManager {
	public:
		string Print();
		void Filter();
		void Sort();
		void Reset();
		void Recommend();
		vector<Movie> Search(string);
};

#endif
