#ifndef MOVIE_H
#define MOVIE_H
#include <string>
#include <vector>
#include <iostream>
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
        int voteCount;
        string cast;
        string director;

        void print() {
        cout << left
             << setw(50) << this->title
            // << setw(50) << this->genre
             << setw(6) << this->language
            //  << setw(14) << this->releaseDate
             << setw(8) << this->runtime
             << setw(8) << this->rating
             << setw(20) << this->director
             << endl;
        cout << right;
    }
};

#endif
