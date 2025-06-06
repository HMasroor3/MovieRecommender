#ifndef MOVIESORT_H
#define MOVIESORT_H

#include "Movie.h"
#include <vector>
#include <string>

class MovieFilter {
    virtual bool Check(const Movie& movie, const string& filterInput) const = 0;
public:
    void Filter(vector<Movie>& list, const string& filterInput) const;
};

class TitleFilter : public MovieFilter {
    bool Check(const Movie& movie, const string& filterInput) const override;
};

class GenreFilter : public MovieFilter {
    bool Check(const Movie& movie, const string& filterInput) const override;
};

class LanguageFilter : public MovieFilter {
    bool Check(const Movie& movie, const string& filterInput) const override;
};

class DirectorFilter : public MovieFilter {
    bool Check(const Movie& movie, const string& filterInput) const override;
};

class CastFilter : public MovieFilter {
    bool Check(const Movie& movie, const string& filterInput) const override;
};

#endif
