#include "../header/user.h"
#include "../header/Movie.h"
#include "../header/MovieList.h"

#include <iostream>
#include <string>

using namespace std;

// User rates movies they watched on a scale of 1-5
void User::rateMovie(string movie, int rating) {
  for (Movie &m : alreadyWatched) {
    if (m.getTitle() == movie) {
      m.setRating(rating);
      break;
    } else {
      cout << "The mentioned Movie isn't found in your watched list." << endl;
    }
  }
}

// Create a function that displays the users watched list with the ratings the
// user gave to the movie in that list
void User::displayWatchedList() {
  for (Movie &m : alreadyWatched) {
    cout << m.getTitle() << " : " << m.getRating() << endl;
  }
  return;
}
