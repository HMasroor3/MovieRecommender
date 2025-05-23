#ifndef MOVIELIST_H
#define MOVIELIST_H
#include "Movie.h"
#include <vector>
#include <string>
using namespace std;

enum FilterCategory {
            Title, Genre, Language, Director, Cast
        };

class MovieList{
    private:
        vector<Movie> movieList;
        vector<Movie> tempList;
    public:
        MovieList();
        Movie search(const string& title);
        void Print();
        void Filter(int category, string filterInput);
        void sort();
        void Reset();
};

#endif
