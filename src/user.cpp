#include "../header/user.h"
#include "../header/Movie.h"
#include "../header/MovieList.h"

#include <iostream>
#include <string>

using namespace std;

// User rates movies they watched on a scale of 1-5
void User::rateMovie(string movie, int rating) {
  bool found = false;

  for (Movie &m : alreadyWatched) {
    if (m.getTitle() == movie) {
      m.setRating(rating);
      found = true;
      break;
    }
  }
  if (!found) {
    cout << "The mentioned movie isn't found in your watched list." << endl;
  }
}

// Create a function that displays the users watched list with the ratings the
// user gave to the movie in that list
string User::displayWatchedList() {
  cout << user.get_username() << "'s Watched List: " << endl;
  for (Movie &m : alreadyWatched) {
    cout << m.getTitle() << " - Rating: " << m.getRating() << "/5" << endl;
  }
}