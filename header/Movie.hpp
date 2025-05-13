#ifndef MOVIE_HPP
#define MOVIE_HPP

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
}

#endif