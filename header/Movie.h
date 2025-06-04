#ifndef MOVIE_H
#define MOVIE_H
#include <string>
#include <vector>
#include "Date.h"
using namespace std;


struct Movie{
        int id;
        string title;
        string genre;
        string language;
        Date releaseDate;
        int runtime;
        double rating;
        int voteCount;
        string cast;
        string director;
};

#endif
