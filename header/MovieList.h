#ifndef MOVIELIST_H
#define MOVIELIST_H

class MovieList{
    private:
        vector<Movie> movieList;
        vector<Movie> tempList;
    public:
        MovieList();
        void Print();
        void Filter(int category, string filterInput);
        void sort();
        void Reset();
};

#endif
