#include "../header/MovieManager.h"
#include <iostream>
#include <algorithm>
using namespace std;

void MovieManager::MainMenu(User &user, MovieList &movies){
    int selection = 0;
    while (selection != 7) {
        cout << "------------------------------------------" << endl;
        cout << "  " << user.get_username() << "'s MOVIE RECOMMENDER " << endl;
        cout << "------------------------------------------" << endl;
        cout << "    1. Filter Movies" << endl;
        cout << "    2. Sort Movies" << endl;
        cout << "    3. Get Recommendations" << endl;
        cout << "    4. Watch Later List" << endl;
        cout << "    5. Watched List" << endl;
        cout << "    6. Favorites " << endl;
        cout << "    7. Quit Program" << endl;
		cout << endl;
        cout << "Enter a number: ";
        cin >> selection;
        cin.ignore();
        cout << endl;
        switch (selection) {
            case 1:
                FilterMenu();
                break;
            case 2:
                SortMenu(movies);
                break;
            case 3:
                RecommendationMenu(user);
                break;
            case 4:
                WatchLaterMenu(user);
                break;
            case 5:
                WatchedMenu(user, movies);
                break;
            case 6:
                FavoritesMenu(user, movies);
                break;
            case 7:
                cout << "Thank you for using our Movie Recommender! Quitting Program... " << endl;
                break;
            default:
                cout << "Invalid entry, please try again..." << endl;
                break;
        }
    }
}

void MovieManager::FilterMenu(){
  char choice = 'z';
	while(choice != 'f'){
	  cout << "---------------------" << endl;
	  cout << "    MOVIE FILTER    " << endl;
	  cout << "---------------------" << endl;
		cout << endl;
		cout << "Choose a Filter: " << endl;
		cout << "  [a] Title " << endl;
		cout << "  [b] Genre" << endl;
		cout << "  [c] Language" << endl;
		cout << "  [d] Director" << endl;
		cout << "  [e] Cast" << endl;
		cout << "  [f] Back to Main Menu" << endl;
		cout << endl;
		cout << "Enter a selection: " << endl;
		cin >> choice;
		cin.ignore();
					//user.SortBy(choice);
		int category;
		if(choice == 'a') category = Title;
		else if(choice == 'b') category = Genre;
		else if(choice == 'c') category = Language;
	  	else if(choice == 'd') category = Director;
		else if(choice == 'e') category = Cast;
		else if(choice == 'f') break;
		else {
			cout << "Invalid entry, please try again" << endl;
			break;
		}

		string filter;
		cout << "Based on filter choice, enter value to filter by: ";
		getline(cin, filter);
		cout << endl;
		
    	Reset();
		Filter(category, filter);
		movieList.Print();
		cout << endl;
  }
}

void MovieManager::SortMenu(MovieList &movies){
        char sortSelection = 'z';
				while(sortSelection != 'g'){
					cout << "---------------------------" << endl;
					cout << "	    SORT MOVIES BY      " << endl;
					cout << "---------------------------" << endl;
					cout << "   [a] Genre " << endl;
					cout << "   [b] Language" << endl;
					cout << "   [c] Release Date" << endl;
					cout << "   [d] Rating " << endl;
					cout << "   [e] Runtime" << endl;
					cout << "   [f] Director" << endl;
					cout << "   [g] Back to Main Menu " << endl;
					cout << endl;
					cout << "Make a selection: ";
					cin >> sortSelection;
					switch(sortSelection){
						case 'a':{
							GenreSort genreSort;
							genreSort.Sort(movies.getMovieList());
              				movieList.Print();
							Reset();
							break;
            					}	
						case 'b':{
							LanguageSort languageSort;
							languageSort.Sort(movies.getMovieList());
              				movieList.Print();
							Reset();
							break;
            					}
						case 'c':{
							ReleaseDateSort releaseDateSort;
							releaseDateSort.Sort(movies.getMovieList());
              				movieList.Print();
							Reset();
							break;
            					}
						case 'd':{
							RatingSort ratingSort;
							ratingSort.Sort(movies.getMovieList());
             				movieList.Print();
							Reset();
							break;
            					}	
						case 'e':{
							RuntimeSort runtimeSort;
							runtimeSort.Sort(movies.getMovieList());
              				movieList.Print();
							Reset();
							break;
            					}
						case 'f':{
							DirectorSort directorSort;
							directorSort.Sort(movies.getMovieList());
              				movieList.Print();
							Reset();
							break;
            						}
					}    
				}
}

void MovieManager::RecommendationMenu(User &user){
        int reSelection = 1;
        string movie;
	while(reSelection != 2){
		cout << "-----------------------------------------" << endl;
		cout << "          MOVIE RECOMMENDATIONS " << endl;
		cout << "-----------------------------------------" << endl;
		cout << endl;
		cout << "Please enter Movie Name to receive tailored";
		cout << " recommendations just for you: ";
					
					//cin.ignore();
		getline(cin, movie);
		vector<Movie> recs = getRecommendation(movie);
		cout << endl;
		cout << "----------------------------------" << endl;
		cout << "*** " << user.get_username() << " 's Recommendations *** \n";
		cout << "----------------------------------" << endl;
		if (recs.empty()) {
          		cout << "No recommendations found." << endl;
        	} else {
          		for (size_t i = 0; i < recs.size(); i++) {
            		cout << (i + 1) << ". " << recs[i].title << " by " << recs[i].director << endl;
         		}
        	}
		cout << endl;
		cout << "Enter 1 for more recommendations or 2 to go back to Main Menu" << endl;
		cin >> reSelection;
		cin.ignore();
	}
}
void MovieManager::WatchLaterMenu(User &user){
        char choice = 'z';
        while(choice != 'd'){
		cout << "--------------------------------------" << endl;
		cout << "   " << user.get_username() << "'s WATCHLIST      " << endl;
		cout << "--------------------------------------" << endl;
		cout << endl;
		cout << "   [a] View Watchlist" << endl;
		cout << "   [b] Add Movie to Watchlist" << endl;
		cout << "   [c] Remove Movie from Watchlist" << endl;
		cout << "   [d] Back to Main Menu" << endl;
		cout << endl;
		cout << "Make a selection: ";
		cin >> choice;
		cin.ignore();
		cout << endl;
		string movieName;
		switch(choice){
			case 'a':
				user.DisplayList(3);
				cout << endl;
				break;
			case 'b':
				cout << "Enter the name of the Movie you'd like to add: ";
				getline(cin, movieName);
				user.AddMovie(movieName, 3);
				cout << endl;
				break;
			case 'c':
				cout << "Enter the name of the Movie you'd like to remove: ";
				getline(cin, movieName);
				user.RemoveMovie(movieName, 3);
				break;
			case 'd':
				break;
				}
        }
}
void MovieManager::WatchedMenu(User &user, MovieList &movies){
      char choice = 'z';
      while(choice != 'e'){
		cout << "-----------------------------------" << endl;
		cout << "    " << user.get_username() << "'s WATCHED LIST      " << endl;
		cout << "-----------------------------------" << endl;
		cout << "   [a] View your Watched List" << endl;
		cout << "   [b] Add Movie to Watched List" << endl;
		cout << "   [c] Remove Movie from Watched List" << endl;
		cout << "   [d] Rank Watched Movies by rating " << endl;
		cout << "   [e] Back to Main Menu " << endl;
		cout << endl;
		cout << "Make a selection: ";
		cin >> choice;
		cout << endl;
				
		string movieName;
		string review;
		vector<Movie> watchedList = user.getWatchedList();
		switch(choice){
			case 'a':
				user.DisplayList(1);
				cout << endl;
				break;
			case 'b':
				cout << "Enter the name of the Movie you'd like to add: ";
				cin.ignore();
				getline(cin, movieName);
				user.AddMovie(movieName, 1);
				cout << endl;

				//add rating to the movie
              	cout << "Please enter the rating you would like to give the movie(1-5): ";
                double rating;
                cin >> rating;
                user.rateMovie(movieName, rating);
                cout << endl;

                //add review to the movie
                cout << "Please enter the review you would like to give the movie: ";
                cin.ignore();
                getline(cin, review);
                user.reviewMovie(movieName, review);
                cout << endl;

                cout << "Movie added to your watched list successfully!";
                cout << endl;

				cout << endl;
				break;
			case 'c':
				cout << "Enter the name of the Movie you'd like to remove: ";
				getline(cin, movieName);
				user.RemoveMovie(movieName, 1);
				break;
			case 'd':
				movies.rankedList(user.get_username(), user.getWatchedList(), 1);
				break;
			case 'e':
				break;
		}
  }
}
void MovieManager::FavoritesMenu(User &user, MovieList &movies){
	char choice = 'z';
	while(choice != 'e'){
		cout << "-----------------------------------" << endl;
		cout << "    " << user.get_username() << "'s FAVORITES      " << endl;
		cout << "-----------------------------------" << endl;
		cout << "   [a] View your Favorites" << endl;
		cout << "   [b] Add Movie to Favorites" << endl;
		cout << "   [c] Remove Movie from Favorites" << endl;
		cout << "   [d] Rank Favorite Movies by rating" << endl;
		cout << "   [e] Back to Main Menu " << endl;
		cout << endl;
		cout << "Make a selection: ";
		cin >> choice;
		cin.ignore();
		cout << endl;
					
		string movieName;
		switch(choice){
			case 'a':
				user.DisplayList(2);
				cout << endl;
				break;
			case 'b':
				cout << "Enter the name of the Movie you'd like to add: ";
				getline(cin, movieName);
				user.AddMovie(movieName, 2);
				cout << endl;
				break;
			case 'c':
				cout << "Enter the name of the Movie you'd like to remove: ";
				getline(cin, movieName);
				user.RemoveMovie(movieName, 2);
				break;
			case 'd':
				movies.rankedList(user.get_username(), user.getFavoritesList(), 2);
				break;
			case 'e':
				break;
		}
	}
}
void MovieManager::Reset() {
    tempList = movieList.getMovieList();
}

void MovieManager::Print() {
     for(int i = 0; i < 10; i++) {
                cout << (i+1) << ". " << tempList[i].title << " by " << tempList[i].director << endl;
            }
}
vector<Movie> MovieManager::getRecommendation(string movie) {
  // Do different filters for this function so that when the user inputs a movie
  // title, the program filters by genre and then sorting it by director. The
  // output should be limited to only a few recommendations We will be hard
  // coding this rather than using map

  vector<Movie> recommendations;

  // Find the movie 
  Movie foundMovie;
  bool found = false;
  for (const Movie &m : movieList.getMovieList()) {
    if (m.title == movie) {
      foundMovie = m;
      found = true;
      break;
    }
  }

  if (!found) {
    cout << "Movie not found." << endl;
    return recommendations;  // empty
  }

  // Loop through all movies and recommend those with the same genre or cast
  for (const Movie &m : movieList.getMovieList()) {
    if (m.title != foundMovie.title) {

      bool sharedGenre = m.genre.find(foundMovie.genre) != string::npos || foundMovie.genre.find(m.genre) != string::npos;
      bool sharedCast = m.cast.find(foundMovie.cast) != string::npos || foundMovie.cast.find(m.cast) != string::npos;
      bool sharedDirector = m.cast.find(foundMovie.director) != string::npos || foundMovie.director.find(m.director) != string::npos;

      // Output recommendations that match genre or cast
      if (sharedGenre || sharedCast) {
        recommendations.push_back(m);
      }

      // uncomment if we also want to include similar directors to the recommendations
      if (sharedDirector){
        recommendations.push_back(m);
      }
    }
  }

  // Sort recommendations by director name alphabetically
  sort(recommendations.begin(), recommendations.end(),
       [](const Movie &a, const Movie &b) {
         return a.director < b.director;
       });

  //lImit recommendations to 10
  if (recommendations.size() > 10) {
    recommendations.resize(10);
  }

  return recommendations;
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
