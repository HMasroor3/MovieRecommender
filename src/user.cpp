#include "../header/Movie.h"
#include "../header/MovieList.h"
#include "../header/User.h"
#include <iostream>

#include <algorithm>
#include <string>
#include <vector>

using namespace std;

vector<Movie> User::getRecommendation(string movie) {
  // Do different filters for this function so that when the user inputs a movie
  // title, the program filters by genre and then sorting it by director. The
  // output should be limited to only a few recommendations We will be hard
  // coding this rather than using map

  vector<Movie> recommendations;

  // Find the movie 
  Movie foundMovie;
  bool found = false;
  for (const Movie &m : movieList.getMovieList()) {
    if (m.title == movie) {
      foundMovie = m;
      found = true;
      break;
    }
  }

  if (!found) {
    cout << "Movie not found." << endl;
    return recommendations;  // empty
  }

  // Loop through all movies and recommend those with the same genre or cast
  for (const Movie &m : movieList.getMovieList()) {
    if (m.title != foundMovie.title) {

      bool sharedGenre = m.genre.find(foundMovie.genre) != string::npos || foundMovie.genre.find(m.genre) != string::npos;
      bool sharedCast = m.cast.find(foundMovie.cast) != string::npos || foundMovie.cast.find(m.cast) != string::npos;
      bool sharedDirector = m.cast.find(foundMovie.director) != string::npos || foundMovie.director.find(m.director) != string::npos;

      // Output recommendations that match genre or cast
      if (sharedGenre || sharedCast) {
        recommendations.push_back(m);
      }

      // uncomment if we also want to include similar directors to the recommendations
      if (sharedDirector){
        recommendations.push_back(m);
      }
    }
  }

  // Sort recommendations by director name alphabetically
  sort(recommendations.begin(), recommendations.end(),
       [](const Movie &a, const Movie &b) {
         return a.director < b.director;
       });

  //lImit recommendations to 10
  if (recommendations.size() > 10) {
    recommendations.resize(10);
  }

  return recommendations;
}

void User::set_username(string user_name){
	username = user_name;
}

string User::get_username(){
	return username;
}

void User::AddMovie(string& movieName, int listChoice){
//first find the movie
    Movie movieSearch = movieList.search(movieName);
    if (movieSearch.title == "") {
        cout << "Movie not in list" << endl;
        return;
    }
	switch (listChoice) {
        case 1:
            alreadyWatched.push_back(movieSearch);
            break;
        case 2:
            favorites.push_back(movieSearch);
            break;
        case 3:
            watchLater.push_back(movieSearch);
            break;
        default:
            cout << "Invalid list choice." << endl;
            break;
    }
}


void User::RemoveMovie(string name, int typeList) {

    vector<Movie>* selectedList = nullptr;
    switch(typeList) {
        case 1:
            selectedList = &alreadyWatched;
        break;
        
        case 2:
            selectedList = &favorites;
        break;

        case 3:
            selectedList = &watchLater;
        break;

        default:
          cout << "List type not found." << endl;
        return;
    }

    auto& list = *selectedList;
    auto it = remove_if(list.begin(), list.end(), [&](const Movie& m) {
        return m.title == name;
    });

    if(it != list.end()) {
        list.erase(it, list.end());
        switch(typeList) {
            case 1:
            cout << "Movie " << name << " was removed from Already Watched list." << endl;
            break;
            
            case 2:
            cout << "Movie " << name << " was removed from Favorites list." << endl;
            break;

            case 3:
            cout << "Movie " << name << " was removed from Watch Later list." << endl;
            break;
        }
    }
    else {
        cout << "Movie " << name << " was not found in this list." << endl;
    }
}


void User::DisplayList(int number) {
    std::vector<Movie>* list;
    if (number == 1) list = &alreadyWatched;
    else if (number == 2) list = &favorites;
    else if (number == 3) list = &watchLater;
    else {
        std::cout << "Invalid list.\n";
        return;
    }

    for (int i = 0; i < list->size(); ++i) {
        std::cout << (i + 1) << ". " << list->at(i).title << " by " << list->at(i).director << "\n";
    }
}
