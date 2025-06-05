#ifndef DATE_H
#define DATE_H

#include <string>

using std::string;

struct Date{
    int year;
    int month;
    int day;

    Date();
    Date(string date);
    bool operator<(const Date& other) const;
    Date& operator=(const std::string& date);
    string toString() const;
};

#endif
