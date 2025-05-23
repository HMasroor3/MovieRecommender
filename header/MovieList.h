#ifndef MOVIELIST_H
#define MOVIELIST_H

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
        vector<Movie> getDatabase();
        vector<Movie> getTempList();
};

#endif