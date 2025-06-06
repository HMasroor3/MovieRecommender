#include "../header/MovieFilter.h"

void MovieFilter::Filter(vector<Movie>& list, const string& filterInput) const {
    for (int i = list.size() - 1; i >= 0; --i) {
        if (!Check(list[i], filterInput)) {
            list.erase(list.begin() + i);
        }
    }
}

bool TitleFilter::Check(const Movie& movie, const string& filterInput) const {
    return movie.title.find(filterInput) != string::npos;
}

bool GenreFilter::Check(const Movie& movie, const string& filterInput) const {
    return movie.genre.find(filterInput) != string::npos;
}

bool LanguageFilter::Check(const Movie& movie, const string& filterInput) const {
    return movie.language.find(filterInput) != string::npos;
}

bool DirectorFilter::Check(const Movie& movie, const string& filterInput) const {
    return movie.director.find(filterInput) != string::npos;
}

bool CastFilter::Check(const Movie& movie, const string& filterInput) const {
    return movie.cast.find(filterInput) != string::npos;
}
