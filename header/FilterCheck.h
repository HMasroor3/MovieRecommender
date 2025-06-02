#ifndef FILTERCHECK_H
#define FILTERCHECK_H

#include "MovieManager.h"
#include "Movie.h"
#include "MovieList.h"
#include <string>

class FilterCheck {
    public:
        virtual bool Check(const Movie& movie, const string& filterInput) const = 0;
};

class TitleCheck : public FilterCheck {
    public:
        bool Check(const Movie& movie, const string& filterInput) const override;
};

class GenreCheck : public FilterCheck {
    public:
        bool Check(const Movie& movie, const string& filterInput) const override;
};

class LanguageCheck : public FilterCheck {
    public:
        bool Check(const Movie& movie, const string& filterInput) const override;
};

class DirectorCheck : public FilterCheck {
    public:
        bool Check(const Movie& movie, const string& filterInput) const override;
};

class CastCheck : public FilterCheck {
    public:
        bool Check(const Movie& movie, const string& filterInput) const override;
};

#endif