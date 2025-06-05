#include "../header/user.h"
#include "../header/Movie.h"
#include "../header/MovieList.h"

#include <iostream>
#include <string>

using namespace std;

// User rates movies they watched on a scale of 1-5
void User::rateMovie(const string& movie, double rating) {
  bool found = false;

  for (Movie &m : alreadyWatched) {
    if (m.title == movie) {
      m.rating = rating;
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
    cout << m.title << " - Rating: " << m.rating << "/5" << endl;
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

  sort(alreadyWatched.begin(), alreadyWatched.end(), [](const Movie &a, const Movie &b) { 
    return a.rating > b.rating; 
  });
  
}

// Create a function that allows the user to leave a review for a movie that is
// in their watched list
void User::reviewMovie(const string &movie, const string &review){
  bool found = false;
  for (Movie &m : alreadyWatched) {
    if (m.title == movie) {
      m.review = review;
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
        break;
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
            cout << "Movie " << name << "was removed from Favorites list." << endl;
            break;

            case 3:
            cout << "Movie " << name << "was removed from Watch Later list." << endl;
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