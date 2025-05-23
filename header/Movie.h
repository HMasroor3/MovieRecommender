#ifndef MOVIE_H
#define MOVIE_H

class Movie{
    public: 
        int id;
        string title;
        string genre;
        string language;
        string releaseDate;
        int runtime;
        double rating;
        int voteCount;
        vector<string> cast;
        string director;
        string getTitle();
        string getGenre();
        string setRating(int);
        string getRating();
};

#endif