#ifndef MOVIE_H
#define MOVIE_H
#include <string>
using namespace std;

struct Movie{
        int id;
        string title;
        string genre;
        string language;
        string releaseDate;
        int runtime;
        double rating;
        int voteCount;
        vector<string> cast;
        string director;
};

#endif
