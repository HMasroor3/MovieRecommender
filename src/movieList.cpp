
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

                getline(ss, input, ',');
                if ( input.empty() ) {}
                else {movie.releaseDate = Date(input);}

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

void MovieList::Print() {
     for(int i = 0; i < tempList.size(); i++) {
                cout << (i+1) << ". " << tempList[i].title << " by " << tempList[i].director << endl;
            }
}

void MovieList::Filter(int category, string filterInput) {
            int res;
            for (int i = tempList.size() - 1; i >= 0; --i) {    
                // int res = tempList[i].genre.find(filterInput);
	            
                switch(category) {
                    case Title:
                        res = tempList[i].title.find(filterInput);
                        break;
                    case Genre:
                        res = tempList[i].genre.find(filterInput);
                        break;
                    case Language:
                        res = tempList[i].language.find(filterInput);
                        break;
                    case Director:
                        res = tempList[i].director.find(filterInput);
                        break;
                    case Cast:
                        res = tempList[i].cast.find(filterInput);
                        break;
                    default:
                        break;
                }
                
                if (res == string::npos) {
                    tempList.erase(tempList.begin() + i);
                }
            }
        }

Movie MovieList::search(const string& title) {
    for (int i = 0; i < movieList.size(); i++) {
        if (movieList[i].title == title) {
            return movieList[i];
        }
    }
    Movie m;
    m.title == "";
    m.rating == 0.0;
    m.director == "";
    return m;
}

void MovieList::Reset() {
    tempList = movieList;
}
