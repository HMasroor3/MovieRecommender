#include <vector>
#include <string>
#include <cstdlib>
#include <algorithm>
#include "test.cpp"

class MovieSort {
    public:
        virtual void Sort(vector<Movie>& list) const = 0;
};

class TitleSort : public MovieSort {
    public:
        void Sort(vector<Movie>& list) const override {
            sort(list.begin(), list.end(), compareByTitle);
        }
    private:
        static bool compareByTitle(const Movie &a, const Movie &b) {
            return a.title < b.title;
        }
};

class GenreSort : public MovieSort {
    public:
        void Sort(vector<Movie>& list) const override {
            sort(list.begin(), list.end(), compareByGenre);
        }
    private:
        static bool compareByGenre(const Movie &a, const Movie &b) {
            return a.genre < b.genre;
        }
};

class LanguageSort: public MovieSort {
    public:
        void Sort(vector<Movie>& list) const override {
            sort(list.begin(), list.end(), compareByLanguage);
        }
    private:
        static bool compareByLanguage(const Movie &a, const Movie &b) {
            return a.language < b.language;
        }
};

class ReleaseDateSort : public MovieSort {
    public:
        void Sort(vector<Movie>& list) const override {
            sort(list.begin(), list.end(), compareByReleaseDate);
        }
    private:
        static bool compareByReleaseDate(const Movie &a, const Movie &b) {
            return a.releaseDate < b.releaseDate;
        }
};

class  RuntimeSort : public MovieSort {
    public:
        void Sort(vector<Movie>& list) const override {
            sort(list.begin(), list.end(), compareByRunTime);
        }
    private: 
        static bool compareByRunTime(const Movie &a, const Movie &b) {
            return a.runtime < b.runtime;
        }
};

class RatingSort : public MovieSort {
    public:
        void Sort(vector<Movie>& list) const override {
            sort(list.begin(), list.end(), compareByRating);
        }
    private:
        static bool compareByRating(const Movie &a, const Movie &b) {
            return a.rating < b.rating;
        }
};

class DirectorSort : public MovieSort {
    public:
        void Sort(vector<Movie>& list) const override {
            sort(list.begin(), list.end(), compareByDirector);
        }
    private:
        static bool compareByDirector(const Movie &a, const Movie &b) {
            return a.director < b.director;
        }
};