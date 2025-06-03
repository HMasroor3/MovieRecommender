#ifndef MOVIE_H
#define MOVIE_H
#include <string>
#include <vector>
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
        string cast;
        string director;
};

#endif
