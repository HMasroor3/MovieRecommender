#include <iostream>
#include <fstream>
#include <sstream>
#include <vector>
#include <string>
#include <cstdlib>
#include <algorithm>

#include "sort.cpp"

// struct Date {
//     int day;
//     int month;
//     int year;

//     Date() {
//         day = 0;
//         month = 0;
//         year = 0;
//     }

//     Date(string date) {
//         stringstream ss(date);
//         string datePart;
        
//         getline(ss, datePart, '/');
//         month = stoi(datePart);

//         getline(ss, datePart, '/');
//         day = stoi(datePart);

//         getline(ss, datePart);
//         year = stoi(datePart);
//     }

//     bool operator<(const Date& other) const {
//         if (year != other.year) return year < other.year;
//         if (month != other.month) return month < other.month;
//         return day < other.day;
//     }
// };

// struct Movie {
//     int id;
//     string title;
//     string genre;
//     string language;
//     Date releaseDate;
//     int runtime;
//     double rating;
//     int voteCount;
//     string cast;
//     string director;
// };

class MovieList {
    private:
        vector<Movie> movieList;
        vector<Movie> tempList;

    public:
        MovieList() {
            std::ifstream file("movie_dataset.csv");
            std::string line;

            if (!file.is_open()) {
                std::cerr << "Failed to open file.\n";
            }

            getline(file, line);

            int i = 0;
            while(getline(file, line) && i < 100) {
                stringstream ss(line);
                string input;
                Movie movie;

                getline(ss, input, ',');
                if ( input.empty() ) {movie.id = 0;}
                else {movie.id = stoi(input);}

                getline(ss, movie.title, ',');
                getline(ss, movie.genre, ',');
                getline(ss, movie.language, ',');

                getline(ss, input, ',');
                if ( input.empty() ) {}
                else {movie.releaseDate = Date(input);}

                getline(ss, input, ',');
                if ( input.empty() ) {movie.runtime = 0;}
                else {movie.runtime = stoi(input);}
                
                getline(ss, input, ',');
                if ( input.empty() ) {movie.rating = 0.0;}
                else {movie.rating = stod(input);}

                getline(ss, input, ',');
                if ( input.empty() ) {movie.voteCount = 0;}
                else {movie.voteCount = stoi(input);}

                getline(ss, movie.cast, ',');
                getline(ss, movie.director, ',');

                movieList.push_back(movie);
                i++;
            }

            file.close();

            tempList = movieList;
        }

        void Print() {
            // cout << movieList[i].id << "  X  "
            //      << movieList[i].title << "  X  "
            //      << movieList[i].language << "  X  "
            //      << movieList[i].releaseDate << "  X  "
            //      << movieList[i].runtime << "  X  "
            //      << movieList[i].rating << "  X  "
            //      << movieList[i].voteCount << "  X  "
            //      << movieList[i].cast << "  X  "
            //      << movieList[i].director << endl;
            //cout << (i+1) << ". " << movieList[i].title << " by " << movieList[i].director << endl;

            for(int i = 0; i < tempList.size(); i++) {
                cout << (i+1) << ". " << tempList[i].title << " by " << tempList[i].director << endl;
            }
        }

        void Func() {
            cout << "We recommend " << movieList[0].title << " by " << movieList[0].director << endl;
            cout << "We recommend " << movieList[1].title << " by " << movieList[1].director << endl;
            cout << "We recommend " << movieList[10].title << " by " << movieList[1].director << endl;
            cout << "Number of movies: " << movieList.size() << endl;
        }

        enum Category {
            Title, Genre, Language, Director, Cast
        };

        void Filter(int category, string filterInput) {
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

        // void Sort(int category, bool acsending) {
        //     switch(category) {
        //             case Title:
        //                 sort(tempList.begin(), tempList.end(), compareByTitle);
        //                 break;
        //             case Genre:
                        
        //                 break;
        //             case Language:
                        
        //                 break;
        //             case Director:
        //                 sort(tempList.begin(), tempList.end(), compareByDirector);
        //                 break;
        //             default:
        //                 break;
        //         }
        // }

        void Sort(MovieSort& sortType) {
            sortType.Sort(tempList);
        }

        static bool compareByTitle(const Movie &a, const Movie &b) {
            return a.title < b.title;
        }

        static bool compareByDirector(const Movie &a, const Movie &b) {
            return a.director < b.director;
        }

    };

int main() {
    MovieList list;

    // list.PrintIndex(0);
    // list.PrintIndex(1);
    // list.Func();


    cout << "LIST: " << endl;
    list.Print();

    list.Filter(1, "Drama");

    cout << endl << "NEW LIST: " << endl;
    list.Print();

    TitleSort titleSort;
    list.Sort(titleSort);

    cout << endl << "NEW LIST: " << endl;
    list.Print();

    DirectorSort directorSort;
    list.Sort(directorSort);

    cout << endl << "NEW LIST: " << endl;
    list.Print();


    //cout << "\033[2J\033[1;1H";

    return 0;
}