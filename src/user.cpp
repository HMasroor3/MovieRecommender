#include "../header/User.h"
#include "../header/MovieList.h"
#include <iostream>
#include <string>
#include <vector>

void User::set_username(string user_name){
	username = user_name;
}

string User::get_username(){
	return username;
}

void User::AddMovie(const string& movieTitle, int listChoice){
//first find the movie
    vector<Movie> movieName;
    for(int i = 0; i < movieList.size(); i++){
        if(movieList[i].title = movieTitle){
            movieName = movieList[i];
        }
    }
	switch (listChoice) {
        case 1:
            alreadyWatched.push_back(movieName);
            break;
        case 2:
            favorites.push_back(movieName);
            break;
        case 3:
            watchLater.push_back(movieName);
            break;
        default:
            cout << "Invalid list choice." << endl;
            break;
    }
}

//void User::RemoveMovie(Movie, int){}

void User::DisplayList(int number){
    vector<Movie> list;
    if (number == 1) {
        list = alreadyWatched;
    } else if (number == 2) {
        list = favorites;
    } else if (number == 3) {
        list = watchLater;
    } else {
        cout << "Invalid list.\n";
        return;
    }
    for (int i = 0; i < list.size(); ++i) {
        cout << (i + 1) << ". " << list[i].title << " by " << list[i].director << endl;
    }
}
