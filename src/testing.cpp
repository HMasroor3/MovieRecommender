#include <iostream>
#include <vector>
#include <algorithm>
#include "../header/User.h"
#include "../header/MovieList.h"
#include "../header/MovieManager.h"
using namespace std;


int main() {
    string username;
    MovieList movies;
    User user(username, movies);

    // Add some movies
    string movieName;
    cout << "Enter a movie: " << endl;
    getline(cin, movieName);
    user.AddMovie(movieName, 1);
    cout << "Enter a movie: " << endl;
    getline(cin, movieName);
    user.AddMovie(movieName, 1);
    cout << "Enter a movie: " << endl;
    getline(cin, movieName);
    user.AddMovie(movieName, 1);

    // Test: Remove from Watch Later (type 2)
    cout << "What movie do you want to remove? " << endl;   
    getline(cin, movieName);
    user.RemoveMovie(movieName, 1);

    // Test: Try to remove a movie that doesn't exist
    user.RemoveMovie(movieName, 2);

    // Test: Remove from Already Watched (type 1)
    user.RemoveMovie(movieName, 1);

    
    user.DisplayList(1);
    user.DisplayList(2);
    user.DisplayList(3);


    return 0;
}