#include "../header/Movie.h"
#include "../header/MovieList.h"
#include "../header/User.h"

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


void User::RemoveMovie(string name, int typeList) {

    vector<Movie>* selectedList;
    switch(typeList) {
        case 1:
            selectedList = &alreadyWatched;
        break;
        
        case 2:
            selectedList = &watchLater;
        break;

        case 3:
            selectedList = &favorites;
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
            cout << "Movie " << name << " was removed from Watch Later list." << endl;
            break;

            case 2:
            cout << "Movie " << name << "was removed from Already Watched list." << endl;
            break;

            case 3:
            cout << "Movie " << name << "was removed from Favorites list." << endl;
            break;
        }
    }
    else {
        cout << "Movie " << name << " was not found in this list." << endl;
    }
}