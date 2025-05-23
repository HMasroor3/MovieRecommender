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

  // first, find the inputed movie genre
  vector<Movie> recommendations;
  string targetGenre = "";

  for (Movie &m : movieList.getDatabase()) {
    if (m.getTitle() == movie) {
      targetGenre = m.getGenre();
      break;
    }
  }

  if (targetGenre.empty()) {
    cout << "The movie you have inputted was not found." << endl;
    return recommendations;
  }

  // Second, copy to the templist
  movieList.getTempList() = movieList.getDatabase();

  // Third, filter by genre
  movieList.Reset();
  movieList.Filter("Genre", targetGenre);

  // forth, sort by director
  sort(movieList.getTempList().begin(), movieList.getTempList().end(), [](Movie &a, Movie &b) { 
        return a.director() < b.director(); 
      });

  // fifth, build the recommendations list
  for (Movie &m : movieList.getTempList()) {
    if (m.getTitle() != movie) {
      recommendations.push_back(m);
      if (recommendations.size() >= 10) {
        break;
      }
    }
  }
  return recommendations;
}