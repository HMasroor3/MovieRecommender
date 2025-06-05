#ifndef MOVIESORT_H
#define MOVIESORT_H

#include "MovieManager.h"
#include "Movie.h"
#include "MovieList.h"
#include <vector>
#include <string>

class MovieSort {
public:
    virtual void Sort(vector<Movie>& list) const = 0;
};

class TitleSort : public MovieSort {
public:
    void Sort(vector<Movie>& list) const override;
private:
    static bool compareByTitle(const Movie &a, const Movie &b);
};

class GenreSort : public MovieSort {
public:
    void Sort(vector<Movie>& list) const override;
private:
    static bool compareByGenre(const Movie &a, const Movie &b);
};

class LanguageSort : public MovieSort {
public:
    void Sort(vector<Movie>& list) const override;
private:
    static bool compareByLanguage(const Movie &a, const Movie &b);
};

class ReleaseDateSort : public MovieSort {
public:
    void Sort(vector<Movie>& list) const override;
private:
    static bool compareByReleaseDate(const Movie &a, const Movie &b);
};

class RuntimeSort : public MovieSort {
public:
    void Sort(vector<Movie>& list) const override;
private:
    static bool compareByRunTime(const Movie &a, const Movie &b);
};

class RatingSort : public MovieSort {
public:
    void Sort(vector<Movie>& list) const override;
private:
    static bool compareByRating(const Movie &a, const Movie &b);
};

class DirectorSort : public MovieSort {
public:
    void Sort(vector<Movie>& list) const override;
private:
    static bool compareByDirector(const Movie &a, const Movie &b);
};

#endif
