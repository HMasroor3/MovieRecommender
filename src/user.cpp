#include "../header/Movie.h"
#include "../header/MovieList.h"
#include "../header/user.h"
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
    if (m.title != foundMovie.title && m.genre == foundMovie.genre && m.cast = foundMovie.cast) {
      recommendations.push_back(m);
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