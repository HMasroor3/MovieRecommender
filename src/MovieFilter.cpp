#include "../header/MovieFilter.h"

void MovieFilter::Filter(vector<Movie>& list, const string& filterInput) const {
    for (int i = list.size() - 1; i >= 0; --i) {
        if (!Check(list[i], filterInput)) {
            list.erase(list.begin() + i);
        }
    }
}