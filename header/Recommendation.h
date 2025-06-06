#ifndef RECOMMENDATION_H
#define RECOMMENDATION_H

#include "MovieList.h"
#include "Movie.h"

#include <vector>
#include <string>

using namespace std;

class Recommendation{
    private:
        MovieList movieList;
    public:
        Recommendation(const MovieList& list);
        vector<Movie> getRecommendation(string);
};

#endif