#include "../header/Movie.h"
#include "../header/MovieList.h"
#include "../header/User.h"
#include <iostream>

#include <algorithm>
#include <string>
#include <vector>

using namespace std;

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

const vector<Movie>& User::getFavorites() const { return favorites; }
const vector<Movie>& User::getWatchLater() const { return watchLater; }
const vector<Movie>& User::getAlreadyWatched() const { return alreadyWatched; }
