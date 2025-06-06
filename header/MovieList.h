#ifndef MOVIELIST_H
#define MOVIELIST_H
#include "Movie.h"
#include "MovieSort.h"
#include "MovieFilter.h"
#include <vector>
#include <string>
using namespace std;

enum Category { TITLE, GENRE, LANGUAGE, RELEASE_DATE, RUNTIME, RATING, DIRECTOR, CAST };

class MovieList{
    private:
        vector<Movie> masterList;
        vector<Movie> tempList;
    public:
        MovieList();
        MovieList(const std::vector<Movie>& movies);
        vector<Movie>& getMovieList();
        Movie search(const string& title); 
        void Print();
        void Sort(const MovieSort& sortType);
        void Filter(const MovieFilter& filterType, const string& filterInput);
        void Reset();
        void rankedList(const string&, vector<Movie>&, int);
};

#endif
