#include "../header/FilterCheck.h"

bool TitleCheck::Check(const Movie& movie, const string& filterInput) const {
    return movie.title.find(filterInput) != string::npos;
}

bool GenreCheck::Check(const Movie& movie, const string& filterInput) const {
    return movie.genre.find(filterInput) != string::npos;
}

bool LanguageCheck::Check(const Movie& movie, const string& filterInput) const {
    return movie.language.find(filterInput) != string::npos;
}

bool DirectorCheck::Check(const Movie& movie, const string& filterInput) const {
    return movie.director.find(filterInput) != string::npos;
}

bool CastCheck::Check(const Movie& movie, const string& filterInput) const {
    return movie.cast.find(filterInput) != string::npos;
}