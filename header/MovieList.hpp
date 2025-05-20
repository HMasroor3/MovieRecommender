#ifndef MOVIELIST_HPP
#define MOVIELIST_HPP

class MovieList{
    private:
        vector<Movie> database;
        vector<Movie> tempList;
    public:
        MovieList();
        string Print();
        void Filter();
        void sort();
        void Reset();
}

#endif