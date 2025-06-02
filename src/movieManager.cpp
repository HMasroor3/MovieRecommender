#include "../header/MovieManager.h"
#include <iostream>
using namespace std;

void MovieManager::Reset() {
    tempList = movieList.getList();
}

void MovieManager::Print() {
     for(int i = 0; i < tempList.size(); i++) {
                cout << (i+1) << ". " << tempList[i].title << " by " << tempList[i].director << endl;
            }
}

void MovieManager::Filter(int category, string filterInput) {
            int res;
            for (int i = tempList.size() - 1; i >= 0; --i) {    
                // int res = tempList[i].genre.find(filterInput);
	            
                switch(category) {
                    case Title:
                        res = tempList[i].title.find(filterInput);
                        break;
                    case Genre:
                        res = tempList[i].genre.find(filterInput);
                        break;
                    case Language:
                        res = tempList[i].language.find(filterInput);
                        break;
                    case Director:
                        res = tempList[i].director.find(filterInput);
                        break;
                    case Cast:
                        res = tempList[i].cast.find(filterInput);
                        break;
                    default:
                        break;
                }
                
                if (res == string::npos) {
                    tempList.erase(tempList.begin() + i);
                }
            }
        }