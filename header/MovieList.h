#ifndef MOVIELIST_H
#define MOVIELIST_H
#include "Movie.h"
#include "FilterCheck.h"
#include <vector>
#include <string>
using namespace std;

enum FilterCategory { Title, Genre, Language, Director, Cast };

class MovieList{
    private:
        vector<Movie> movieList;
        vector<Movie> tempList;
    public:
        MovieList();
        vector<Movie>& getList();
        Movie search(const string& title); 
        void Filter(const FilterCheck& filterType, string filterInput);
};

#endif
