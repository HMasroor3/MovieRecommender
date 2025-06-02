
#include "../header/Movie.h"
#include "../header/MovieList.h"
#include "../header/Date.h"
#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>
#include <cstdlib>

using namespace std;


MovieList::MovieList() {
            std::ifstream file("movie_dataset.csv");
            std::string line;

            if (!file.is_open()) {
                std::cerr << "Failed to open file.\n";
            }

            getline(file, line);

            int i = 0;
            while(getline(file, line) && i < 100) {
                stringstream ss(line);
                string input;
                Movie movie;

                getline(ss, input, ',');
                if ( input.empty() ) {movie.id = 0;}
                else {movie.id = stoi(input);}

                getline(ss, movie.title, ',');
                getline(ss, movie.genre, ',');
                getline(ss, movie.language, ',');
                getline(ss, movie.releaseDate, ',');

                getline(ss, input, ',');
                if ( input.empty() ) {movie.runtime = 0;}
                else {movie.runtime = stoi(input);}
                
                getline(ss, input, ',');
                if ( input.empty() ) {movie.rating = 0.0;}
                else {movie.rating = stod(input);}

                getline(ss, input, ',');
                if ( input.empty() ) {movie.voteCount = 0;}
                else {movie.voteCount = stoi(input);}

                getline(ss, movie.cast, ',');
                getline(ss, movie.director, ',');

                movieList.push_back(movie);
                i++;
            }

            file.close();

            tempList = movieList;
        }


Movie MovieList::search(const std::string& title) {
    for (auto& movie : movieList) {
        if (movie.title == title) {
            return movie;
        }
    }
    return Movie{};
}

vector<Movie>& MovieList::getList() {
    return movieList;
}