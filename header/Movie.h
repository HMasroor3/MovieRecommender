#ifndef MOVIE_H
#define MOVIE_H
#include <string>
#include <vector>
#include <iostream>
#include <sstream>
#include <iomanip>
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
        string review;
        double userRating;
        int voteCount;
        string cast;
        string director;

        string FormattedDetails() {
            stringstream ss;
            
            ss << left 
            << setw(70) <<  title 
            << right
            << setw(50) << genre
            << setw(6)  << language
            << setw(12) << releaseDate.toString()
            << setw(8)  << runtime
            << setw(8)  << fixed << setprecision(1) << rating
            << setw(8)  << " " 
            << director;

            return ss.str();
        }
};

#endif
