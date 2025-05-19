#include "../header/Movie.hpp"
#include "../header/MovieList.hpp"
#include "../header/user.hpp"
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

  // first, find movies genre
  vector<Movie> recommendations;
  string targetGenre = " ";

  MovieList list;

  for (const Movie &m : MovieDatabase.database) {
    if (m.getTitle() == movie) {
      targetGenre = m.getGenre();
      break;
    }
  }

  if (targetGenre = " ") {
    cout << "Movie not found in the database." << endl;
    return recommendations;
  }

  // Second, filter movies by genre
  for (const Movie &m : MovieDatabase.database) {
    if (m.getGenre() == targetGenre) {
      recommendations.push_back(m);
    }
    if (m.getTitle() != movieTitle) {
      recommendations.push_back(m);
    }
  }

  // Third, sort by director
    sort(recommendations.begin(), recommendations.end(), [](const Movie& a, const Movie& b){
    return a.getDirector() < b.getDirector();
    });

    //Lastly, limit the recommendations to 4-6
    if(recommendations.size() > 6){
    recommendation.resize(6);
    }
}