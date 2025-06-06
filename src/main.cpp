#include "../header/MovieManager.h"
#include <iostream>
#include <string>
using namespace std;

int main() {
    // string username;
    // cout << "Enter your Username: ";
    // getline(cin, username);

    // MovieList movies;
    // MovieManager manager(movies);
    // User user(username, movies);

    // manager.MainMenu(user, movies);

    MovieList movies;

    movies.Print();

    movies.Filter(TitleFilter(), "Spider");

    movies.Print();

    return 0;
}