#include "../header/MovieManager.h"
#include <iostream>
#include <algorithm>
using namespace std;

void MovieManager::Reset() {
    tempList = movieList.getMovieList();
}

void MovieManager::Print() {
     for(int i = 0; i < tempList.size(); i++) {
                cout << (i+1) << ". " << tempList[i].title << " by " << tempList[i].director << endl;
            }
}
vector<Movie> MovieManager::getRecommendation(string movie) {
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

void MovieManager::Filter(int category, string filterInput) {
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