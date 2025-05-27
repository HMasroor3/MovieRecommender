#include "../header/Movie.h"
#include "../header/MovieList.h"
#include "../header/User.h"

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


void User::RemoveMovie(string name, int typeList) {

    switch(typeList) {
        case 0:
            auto it = find(favorites.title.begin(), favorites.title.end(), name)
        break;
        
        case 1:

        break;

        case 2:

        break;

        default:
        break;
    }
}