#include "../header/user.h"
#include "../header/Movie.h"
#include "../header/MovieList.h"

#include <iostream>
#include <string>

using namespace std;

// User rates movies they watched on a scale of 1-5
void User::rateMovie(const string& movie, int rating) {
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
void User::displayWatchedList() {
  cout << username << "'s Watched List with Ratings: " << endl;
  for (const Movie &m : alreadyWatched) {
    cout << m.getTitle() << " - Rating: " << m.getRating() << "/5" << endl;
  }
}

// Ceate a function that allows the user to sort their watched list by the
// ratings they left on the movies
void User::sortByRating() {
  //check if the watched list if empty
  if (alreadyWatched.empty()){
    cout << "Your watched list is empty." << endl;
    return;
  }

  sort(alreadyWatched.begin(), alreadyWatched.end(), [](Movie &a, Movie &b) { 
    return a.getRating() > b.getRating(); 
  });
  
}

// Create a function that allows the user to leave a review for a movie that is
// in their watched list
void User::reviewMovie(const string &movie, const string &review){
  bool found = false;
  for (Movie &m : alreadyWatched) {
    if (m.getTitle() == movie) {
      m.setReview(review);
      found = true;
      break;
    }
  }
  if (!found){
    cout << "The Movie you have inputted wasn't found in your watched list." << endl;
    return;
  }
  cout << "Your review was added successfully!" << endl;
}