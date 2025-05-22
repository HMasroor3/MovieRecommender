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

void User::AddMovie(string movieName, int listChoice){
//first add movie to watchedList
	switch(listChoice){
		case 1:
			const Movie* movie = MovieList.search(movieName);
			if(movie) alreadyWatched.push_back(movie);
			else cout << "Movie not in list" << endl;
			break;
//add movie to favorites
		case 2:
			break;
//add movie to watch later
		case 3:
			const Movie* movie = MovieList.search(movieName);
			if(movie) watchLater.push_back(movie);
			else cout << "Movie not in list" << endl;
			break;
	}
}

void User::RemoveMovie(Movie, int){}

string User::DisplayList(int){}


