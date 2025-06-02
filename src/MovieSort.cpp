#include "../header/MovieSort.h"
#include <algorithm>
void TitleSort::Sort(vector<Movie>& list) const {
    sort(list.begin(), list.end(), compareByTitle);
}

bool TitleSort::compareByTitle(const Movie &a, const Movie &b) {
    return a.title < b.title;
}

void GenreSort::Sort(vector<Movie>& list) const {
    sort(list.begin(), list.end(), compareByGenre);
}

bool GenreSort::compareByGenre(const Movie &a, const Movie &b) {
    return a.genre < b.genre;
}

void LanguageSort::Sort(vector<Movie>& list) const {
    sort(list.begin(), list.end(), compareByLanguage);
}

bool LanguageSort::compareByLanguage(const Movie &a, const Movie &b) {
    return a.language < b.language;
}

void ReleaseDateSort::Sort(vector<Movie>& list) const {
    sort(list.begin(), list.end(), compareByReleaseDate);
}

bool ReleaseDateSort::compareByReleaseDate(const Movie &a, const Movie &b) {
    return a.releaseDate < b.releaseDate;
}

void RuntimeSort::Sort(vector<Movie>& list) const {
    sort(list.begin(), list.end(), compareByRunTime);
}

bool RuntimeSort::compareByRunTime(const Movie &a, const Movie &b) {
    return a.runtime < b.runtime;
}

void RatingSort::Sort(vector<Movie>& list) const {
    sort(list.begin(), list.end(), compareByRating);
}

bool RatingSort::compareByRating(const Movie &a, const Movie &b) {
    return a.rating < b.rating;
}

void DirectorSort::Sort(vector<Movie>& list) const {
    sort(list.begin(), list.end(), compareByDirector);
}

bool DirectorSort::compareByDirector(const Movie &a, const Movie &b) {
    return a.director < b.director;
}
