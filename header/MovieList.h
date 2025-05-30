#ifndef MOVIELIST_H
#define MOVIELIST_H
#include "Movie.h"
#include <vector>
#include <string>
using namespace std;

class MovieList{
    private:
	enum FilterCategory { Title, Genre, Language, Director, Case };
        vector<Movie> movieList;
        vector<Movie> tempList;
    public:
        MovieList();
};

#endif
