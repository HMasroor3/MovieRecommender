#include "../header/Date.h"

#include <sstream>

using std::stringstream;

Date::Date() {
    day = 0;
    month = 0;
    year = 0;
}

Date::Date(string date) {
    stringstream ss(date);
    string datePart;
        
    getline(ss, datePart, '/');
    month = stoi(datePart);

    getline(ss, datePart, '/');
    day = stoi(datePart);

    getline(ss, datePart);
    year = stoi(datePart);
}

bool Date::operator<(const Date& other) const {
    if (year != other.year) return year < other.year;
    if (month != other.month) return month < other.month;
    return day < other.day;
}

Date& Date::operator=(const std::string& date) {
    stringstream ss(date);
    string datePart;
        
    getline(ss, datePart, '/');
    month = stoi(datePart);

    getline(ss, datePart, '/');
    day = stoi(datePart);

    getline(ss, datePart);
    year = stoi(datePart);

    return *this;
}

string Date::toString() const {
    return std::to_string(month) + "/" + std::to_string(day) + "/" + std::to_string(year);
}