#include <gtest/gtest.h>
#include "../header/MovieFilter.h"

// TitleFilter Tests
TEST(FilterTests, TitleFilterOneMatch) {
	vector<Movie> movieList;
	Movie movie;

	movie.title = "Avatar";
	movieList.push_back(movie);
	movie.title = "Batman";
	movieList.push_back(movie);
	movie.title = "Cars";
	movieList.push_back(movie);
	movie.title = "Dune";
	movieList.push_back(movie);

	TitleFilter().Filter(movieList, "Avatar");
	
    EXPECT_EQ(movieList.size(), 1);
	EXPECT_EQ(movieList[0].title, "Avatar");
}

TEST(FilterTests, TitleFilterMultipleMatches) {
	vector<Movie> movieList;
	Movie movie;

	movie.title = "Spider-Man 1";
	movieList.push_back(movie);
	movie.title = "Casablanca";
	movieList.push_back(movie);
	movie.title = "Titanic";
	movieList.push_back(movie);
	movie.title = "Spider-Man 2";
	movieList.push_back(movie);

	TitleFilter().Filter(movieList, "Spider-Man");
	
    EXPECT_EQ(movieList.size(), 2);
	EXPECT_EQ(movieList[0].title, "Spider-Man 1");
    EXPECT_EQ(movieList[1].title, "Spider-Man 2");
}

TEST(FilterTests, TitleFilterNoMatches) {
	vector<Movie> movieList;
	Movie movie;

	movie.title = "Rocky";
	movieList.push_back(movie);
	movie.title = "Gone with the Wind";
	movieList.push_back(movie);
	movie.title = "Psycho";
	movieList.push_back(movie);
	movie.title = "Gladiator";
	movieList.push_back(movie);

    TitleFilter().Filter(movieList, "Batman");

    EXPECT_TRUE(movieList.empty());
}

TEST(FilterTests, TitleFilterEmpty) {
	vector<Movie> movieList;
	TitleFilter().Filter(movieList, "Jaws");

	EXPECT_TRUE(movieList.empty());
}

TEST(FilterTests, TitleFilterBlankInput) {
	vector<Movie> movieList;
	Movie movie;

	movie.title = "1984";
	movieList.push_back(movie);
	movie.title = "Alien";
	movieList.push_back(movie);
	movie.title = "Jurassic Park";
	movieList.push_back(movie);
	movie.title = "Inside Out";
	movieList.push_back(movie);

	TitleFilter().Filter(movieList, "");
	
    EXPECT_EQ(movieList.size(), 4);
	EXPECT_EQ(movieList[0].title, "1984");
	EXPECT_EQ(movieList[1].title, "Alien");
	EXPECT_EQ(movieList[2].title, "Jurassic Park");
	EXPECT_EQ(movieList[3].title, "Inside Out");
}


// GenreFilter Tests
TEST(FilterTests, GenreFilterOneMatch) {
	vector<Movie> movieList;
	Movie movie;

	movie.genre = "Action";
    movieList.push_back(movie);
    movie.genre = "Comedy";
    movieList.push_back(movie);
    movie.genre = "Drama";
    movieList.push_back(movie);
    movie.genre = "Horror";
    movieList.push_back(movie);

	GenreFilter().Filter(movieList, "Comedy");
	
    EXPECT_EQ(movieList.size(), 1);
	EXPECT_EQ(movieList[0].genre, "Comedy");
}

TEST(FilterTests, GenreFilterMultipleMatches) {
	vector<Movie> movieList;
	Movie movie;

	movie.genre = "Animation";
    movieList.push_back(movie);
    movie.genre = "Fantasy";
    movieList.push_back(movie);
    movie.genre = "Fantasy";
    movieList.push_back(movie);
    movie.genre = "Crime";
    movieList.push_back(movie);

	GenreFilter().Filter(movieList, "Fantasy");
	
    EXPECT_EQ(movieList.size(), 2);
	EXPECT_EQ(movieList[0].genre, "Fantasy");
    EXPECT_EQ(movieList[1].genre, "Fantasy");
}

TEST(FilterTests, GenreFilterNoMatches) {
	vector<Movie> movieList;
	Movie movie;

	movie.genre = "Thriller";
    movieList.push_back(movie);
    movie.genre = "Adventure";
    movieList.push_back(movie);
    movie.genre = "Mystery";
    movieList.push_back(movie);
    movie.genre = "Romantic";
    movieList.push_back(movie);

    GenreFilter().Filter(movieList, "Horror");

    EXPECT_TRUE(movieList.empty());
}

TEST(FilterTests, GenreFilterEmpty) {
	vector<Movie> movieList;
	GenreFilter().Filter(movieList, "Science Fiction");

	EXPECT_TRUE(movieList.empty());
}

TEST(FilterTests, GenreFilterBlankInput) {
	vector<Movie> movieList;
	Movie movie;

	movie.genre = "Science Fiction";
	movieList.push_back(movie);
	movie.genre = "Animation";
	movieList.push_back(movie);
	movie.genre = "Comedy";
	movieList.push_back(movie);
	movie.genre = "Drama";
	movieList.push_back(movie);

	GenreFilter().Filter(movieList, "");
	
    EXPECT_EQ(movieList.size(), 4);
	EXPECT_EQ(movieList[0].genre, "Science Fiction");
	EXPECT_EQ(movieList[1].genre, "Animation");
	EXPECT_EQ(movieList[2].genre, "Comedy");
	EXPECT_EQ(movieList[3].genre, "Drama");
}


// LanguageFilter Tests
TEST(FilterTests, LanguageFilterOneMatch) {
	vector<Movie> movieList;
	Movie movie;

	movie.language = "en";
    movieList.push_back(movie);
    movie.language = "fr";
    movieList.push_back(movie);
    movie.language = "es";
    movieList.push_back(movie);
    movie.language = "de";
    movieList.push_back(movie);

	LanguageFilter().Filter(movieList, "fr");
	
    EXPECT_EQ(movieList.size(), 1);
	EXPECT_EQ(movieList[0].language, "fr");
}

TEST(FilterTests, LanguageFilterMultipleMatches) {
	vector<Movie> movieList;
	Movie movie;

	movie.language = "en";
    movieList.push_back(movie);
    movie.language = "it";
    movieList.push_back(movie);
    movie.language = "fa";
    movieList.push_back(movie);
    movie.language = "en";
    movieList.push_back(movie);

	LanguageFilter().Filter(movieList, "en");
	
    EXPECT_EQ(movieList.size(), 2);
	EXPECT_EQ(movieList[0].language, "en");
    EXPECT_EQ(movieList[1].language, "en");
}

TEST(FilterTests, LanguageFilterNoMatches) {
	vector<Movie> movieList;
	Movie movie;

	movie.language = "zh";
    movieList.push_back(movie);
    movie.language = "pt";
    movieList.push_back(movie);
    movie.language = "ru";
    movieList.push_back(movie);
    movie.language = "ja";
    movieList.push_back(movie);

    LanguageFilter().Filter(movieList, "es");

    EXPECT_TRUE(movieList.empty());
}

TEST(FilterTests, LanguageFilterEmpty) {
	vector<Movie> movieList;
	LanguageFilter().Filter(movieList, "ru");

	EXPECT_TRUE(movieList.empty());
}

TEST(FilterTests, LanguageFilterBlankInput) {
	vector<Movie> movieList;
	Movie movie;

	movie.language = "ja";
	movieList.push_back(movie);
	movie.language = "en";
	movieList.push_back(movie);
	movie.language = "it";
	movieList.push_back(movie);
	movie.language = "fa";
	movieList.push_back(movie);

	LanguageFilter().Filter(movieList, "");
	
    EXPECT_EQ(movieList.size(), 4);
	EXPECT_EQ(movieList[0].language, "ja");
	EXPECT_EQ(movieList[1].language, "en");
	EXPECT_EQ(movieList[2].language, "it");
	EXPECT_EQ(movieList[3].language, "fa");
}


// DirectorFilter Tests
TEST(FilterTests, DirectorFilterOneMatch) {
    std::vector<Movie> movieList;
    Movie movie;

    movie.director = "Christopher Nolan";
    movieList.push_back(movie);
    movie.director = "Steven Spielberg";
    movieList.push_back(movie);
    movie.director = "Martin Scorsese";
    movieList.push_back(movie);
    movie.director = "Quentin Tarantino";
    movieList.push_back(movie);

    DirectorFilter().Filter(movieList, "Spielberg");

    EXPECT_EQ(movieList.size(), 1);
    EXPECT_EQ(movieList[0].director, "Steven Spielberg");
}

TEST(FilterTests, DirectorFilterMultipleMatches) {
    std::vector<Movie> movieList;
    Movie movie;

    movie.director = "Christopher Nolan";
    movieList.push_back(movie);
    movie.director = "Nolan North";
    movieList.push_back(movie);
    movie.director = "Steven Spielberg";
    movieList.push_back(movie);
    movie.director = "Nolan Ryan";
    movieList.push_back(movie);

    DirectorFilter().Filter(movieList, "Nolan");

    EXPECT_EQ(movieList.size(), 3);
    EXPECT_EQ(movieList[0].director, "Christopher Nolan");
    EXPECT_EQ(movieList[1].director, "Nolan North");
    EXPECT_EQ(movieList[2].director, "Nolan Ryan");
}

TEST(FilterTests, DirectorFilterNoMatches) {
    std::vector<Movie> movieList;
    Movie movie;

    movie.director = "James Cameron";
    movieList.push_back(movie);
    movie.director = "Peter Jackson";
    movieList.push_back(movie);
    movie.director = "Ridley Scott";
    movieList.push_back(movie);
    movie.director = "Kathryn Bigelow";
    movieList.push_back(movie);

    DirectorFilter().Filter(movieList, "Spielberg");

    EXPECT_TRUE(movieList.empty());
}

TEST(FilterTests, DirectorFilterEmpty) {
    std::vector<Movie> movieList;
    DirectorFilter().Filter(movieList, "Nolan");

    EXPECT_TRUE(movieList.empty());
}

TEST(FilterTests, DirectorFilterBlankInput) {
    std::vector<Movie> movieList;
    Movie movie;

    movie.director = "James Cameron";
    movieList.push_back(movie);
    movie.director = "Peter Jackson";
    movieList.push_back(movie);
    movie.director = "Ridley Scott";
    movieList.push_back(movie);
    movie.director = "Kathryn Bigelow";
    movieList.push_back(movie);

    DirectorFilter().Filter(movieList, "");

    EXPECT_EQ(movieList.size(), 4);
    EXPECT_EQ(movieList[0].director, "James Cameron");
    EXPECT_EQ(movieList[1].director, "Peter Jackson");
    EXPECT_EQ(movieList[2].director, "Ridley Scott");
    EXPECT_EQ(movieList[3].director, "Kathryn Bigelow");
}


// CastFilter Tests
TEST(FilterTests, CastFilterOneMatch) {
    std::vector<Movie> movieList;
    Movie movie;

    movie.cast = "Tom Holland, Zendaya";
    movieList.push_back(movie);
    movie.cast = "Christian Bale, Michael Caine";
    movieList.push_back(movie);
    movie.cast = "Emma Stone, Ryan Gosling";
    movieList.push_back(movie);
    movie.cast = "Brad Pitt, Angelina Jolie";
    movieList.push_back(movie);

    CastFilter().Filter(movieList, "Christian Bale");

    EXPECT_EQ(movieList.size(), 1);
    EXPECT_EQ(movieList[0].cast, "Christian Bale, Michael Caine");
}

TEST(FilterTests, CastFilterMultipleMatches) {
    std::vector<Movie> movieList;
    Movie movie;

    movie.cast = "Tom Holland, Zendaya";
    movieList.push_back(movie);
    movie.cast = "Zendaya, Timothee Chalamet";
    movieList.push_back(movie);
    movie.cast = "Emma Stone, Ryan Gosling";
    movieList.push_back(movie);
    movie.cast = "Zendaya, Hugh Jackman";
    movieList.push_back(movie);

    CastFilter().Filter(movieList, "Zendaya");

    EXPECT_EQ(movieList.size(), 3);
    EXPECT_EQ(movieList[0].cast, "Tom Holland, Zendaya");
    EXPECT_EQ(movieList[1].cast, "Zendaya, Timothee Chalamet");
    EXPECT_EQ(movieList[2].cast, "Zendaya, Hugh Jackman");
}

TEST(FilterTests, CastFilterNoMatches) {
    std::vector<Movie> movieList;
    Movie movie;

    movie.cast = "Chris Evans, Scarlett Johansson";
    movieList.push_back(movie);
    movie.cast = "Robert Downey Jr., Gwyneth Paltrow";
    movieList.push_back(movie);
    movie.cast = "Mark Ruffalo, Chris Hemsworth";
    movieList.push_back(movie);
    movie.cast = "Samuel L. Jackson, Cobie Smulders";
    movieList.push_back(movie);

    CastFilter().Filter(movieList, "Will Smith");

    EXPECT_TRUE(movieList.empty());
}

TEST(FilterTests, CastFilterEmpty) {
    std::vector<Movie> movieList;
    CastFilter().Filter(movieList, "The Rock");

    EXPECT_TRUE(movieList.empty());
}

TEST(FilterTests, CastFilterBlankInput) {
    std::vector<Movie> movieList;
    Movie movie;

    movie.cast = "Tom Holland, Zendaya";
    movieList.push_back(movie);
    movie.cast = "Chris Evans, Scarlett Johansson";
    movieList.push_back(movie);
    movie.cast = "Emma Stone, Ryan Gosling";
    movieList.push_back(movie);
    movie.cast = "Brad Pitt, Angelina Jolie";
    movieList.push_back(movie);

    CastFilter().Filter(movieList, "");

    EXPECT_EQ(movieList.size(), 4);
    EXPECT_EQ(movieList[0].cast, "Tom Holland, Zendaya");
    EXPECT_EQ(movieList[1].cast, "Chris Evans, Scarlett Johansson");
    EXPECT_EQ(movieList[2].cast, "Emma Stone, Ryan Gosling");
    EXPECT_EQ(movieList[3].cast, "Brad Pitt, Angelina Jolie");
}