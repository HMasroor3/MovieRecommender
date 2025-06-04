#include <gtest/gtest.h>
#include "../header/Date.h"
#include "../header/Movie.h"
#include "../header/MovieSort.h"

// TitleSort Tests
TEST(SortingTests, TitleSortInOrder) {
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

	TitleSort().Sort(movieList);
	
	EXPECT_EQ(movieList[0].title, "Avatar");
	EXPECT_EQ(movieList[1].title, "Batman");
	EXPECT_EQ(movieList[2].title, "Cars");
	EXPECT_EQ(movieList[3].title, "Dune");
}

TEST(SortingTests, TitleSortOutOfOrder) {
	vector<Movie> movieList;
	Movie movie;

	movie.title = "Gone with the Wind";
	movieList.push_back(movie);
	movie.title = "Casablanca";
	movieList.push_back(movie);
	movie.title = "Titanic";
	movieList.push_back(movie);
	movie.title = "Jaws";
	movieList.push_back(movie);

	TitleSort().Sort(movieList);
	
	EXPECT_EQ(movieList[0].title, "Casablanca");
	EXPECT_EQ(movieList[1].title, "Gone with the Wind");
	EXPECT_EQ(movieList[2].title, "Jaws");
	EXPECT_EQ(movieList[3].title, "Titanic");
}

TEST(SortingTests, TitleSortRepeating) {
	vector<Movie> movieList;
	Movie movie;

	movie.title = "Rocky";
	movieList.push_back(movie);
	movie.title = "Gladiator";
	movieList.push_back(movie);
	movie.title = "Psycho";
	movieList.push_back(movie);
	movie.title = "Gladiator";
	movieList.push_back(movie);

	TitleSort().Sort(movieList);
	
	EXPECT_EQ(movieList[0].title, "Gladiator");
	EXPECT_EQ(movieList[1].title, "Gladiator");
	EXPECT_EQ(movieList[2].title, "Psycho");
	EXPECT_EQ(movieList[3].title, "Rocky");
}

TEST(SortingTests, TitleSortEmpty) {
	vector<Movie> movieList;
	TitleSort().Sort(movieList);

	EXPECT_TRUE(movieList.empty());
}

TEST(SortingTests, TitleSortSingleElement) {
	vector<Movie> movieList;
	Movie movie;

	movie.title = "Argo";
	movieList.push_back(movie);

	TitleSort().Sort(movieList);
	
	EXPECT_EQ(movieList.size(), 1);
	EXPECT_EQ(movieList[0].title, "Argo");
}


// GenreSort Tests
TEST(SortingTests, GenreSortInOrder) {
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

    GenreSort().Sort(movieList);

    EXPECT_EQ(movieList[0].genre, "Action");
    EXPECT_EQ(movieList[1].genre, "Comedy");
    EXPECT_EQ(movieList[2].genre, "Drama");
    EXPECT_EQ(movieList[3].genre, "Horror");
}

TEST(SortingTests, GenreSortOutOfOrder) {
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

    GenreSort().Sort(movieList);

    EXPECT_EQ(movieList[0].genre, "Adventure");
    EXPECT_EQ(movieList[1].genre, "Mystery");
    EXPECT_EQ(movieList[2].genre, "Romantic");
    EXPECT_EQ(movieList[3].genre, "Thriller");
}

TEST(SortingTests, GenreSortRepeating) {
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

    GenreSort().Sort(movieList);

    EXPECT_EQ(movieList[0].genre, "Animation");
    EXPECT_EQ(movieList[1].genre, "Crime");
    EXPECT_EQ(movieList[2].genre, "Fantasy");
    EXPECT_EQ(movieList[3].genre, "Fantasy");
}

TEST(SortingTests, GenreSortEmpty) {
    vector<Movie> movieList;
    GenreSort().Sort(movieList);
    EXPECT_TRUE(movieList.empty());
}

TEST(SortingTests, GenreSortSingleElement) {
    vector<Movie> movieList;
    Movie movie;

    movie.genre = "Science Fiction";
    movieList.push_back(movie);

    GenreSort().Sort(movieList);
    
	EXPECT_EQ(movieList[0].genre, "Science Fiction");
}


// LanguageSort Tests
TEST(SortingTests, LanguageSortInOrder) {
    vector<Movie> movieList;
    Movie movie;

    movie.language = "de";
    movieList.push_back(movie);
    movie.language = "en";
    movieList.push_back(movie);
    movie.language = "es";
    movieList.push_back(movie);
    movie.language = "fr";
    movieList.push_back(movie);

    LanguageSort().Sort(movieList);

    EXPECT_EQ(movieList[0].language, "de");
    EXPECT_EQ(movieList[1].language, "en");
    EXPECT_EQ(movieList[2].language, "es");
    EXPECT_EQ(movieList[3].language, "fr");
}

TEST(SortingTests, LanguageSortOutOfOrder) {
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

    LanguageSort().Sort(movieList);

    EXPECT_EQ(movieList[0].language, "ja");
    EXPECT_EQ(movieList[1].language, "pt");
    EXPECT_EQ(movieList[2].language, "ru");
    EXPECT_EQ(movieList[3].language, "zh");
}

TEST(SortingTests, LanguageSortRepeating) {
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

    LanguageSort().Sort(movieList);

    EXPECT_EQ(movieList[0].language, "en");
    EXPECT_EQ(movieList[1].language, "en");
    EXPECT_EQ(movieList[2].language, "fa");
    EXPECT_EQ(movieList[3].language, "it");
}

TEST(SortingTests, LanguageSortEmpty) {
    vector<Movie> movieList;
    LanguageSort().Sort(movieList);
    EXPECT_TRUE(movieList.empty());
}

TEST(SortingTests, LanguageSortSingleElement) {
    vector<Movie> movieList;
    Movie movie;

    movie.language = "ja";
	movieList.push_back(movie);
	
	LanguageSort().Sort(movieList);
    
	EXPECT_EQ(movieList[0].language, "ja");
}


// ReleaseDateSort Tests
TEST(SortingTests, ReleaseDateSortInOrder) {
    vector<Movie> movieList;
    Movie movie;

    movie.releaseDate = "1/1/2000";
    movieList.push_back(movie);
    movie.releaseDate = "5/12/2005";
    movieList.push_back(movie);
    movie.releaseDate = "8/23/2010";
    movieList.push_back(movie);
    movie.releaseDate = "12/31/2020";
    movieList.push_back(movie);

    ReleaseDateSort().Sort(movieList);

    EXPECT_EQ(movieList[0].releaseDate.toString(), "1/1/2000");
    EXPECT_EQ(movieList[1].releaseDate.toString(), "5/12/2005");
    EXPECT_EQ(movieList[2].releaseDate.toString(), "8/23/2010");
    EXPECT_EQ(movieList[3].releaseDate.toString(), "12/31/2020");
}

TEST(SortingTests, ReleaseDateSortOutOfOrder) {
    vector<Movie> movieList;
    Movie movie;

    movie.releaseDate = "8/23/2010";
    movieList.push_back(movie);
    movie.releaseDate = "1/1/2000";
    movieList.push_back(movie);
    movie.releaseDate = "12/31/2020";
    movieList.push_back(movie);
    movie.releaseDate = "5/12/2005";
    movieList.push_back(movie);

    ReleaseDateSort().Sort(movieList);

    EXPECT_EQ(movieList[0].releaseDate.toString(), "1/1/2000");
    EXPECT_EQ(movieList[1].releaseDate.toString(), "5/12/2005");
    EXPECT_EQ(movieList[2].releaseDate.toString(), "8/23/2010");
    EXPECT_EQ(movieList[3].releaseDate.toString(), "12/31/2020");
}

TEST(SortingTests, ReleaseDateSortRepeating) {
    vector<Movie> movieList;
    Movie movie;

    movie.releaseDate = "5/5/2005";
    movieList.push_back(movie);
    movie.releaseDate = "5/5/2005";
    movieList.push_back(movie);
    movie.releaseDate = "1/1/2001";
    movieList.push_back(movie);
    movie.releaseDate = "10/10/2010";
    movieList.push_back(movie);

    ReleaseDateSort().Sort(movieList);

    EXPECT_EQ(movieList[0].releaseDate.toString(), "1/1/2001");
    EXPECT_EQ(movieList[1].releaseDate.toString(), "5/5/2005");
    EXPECT_EQ(movieList[2].releaseDate.toString(), "5/5/2005");
    EXPECT_EQ(movieList[3].releaseDate.toString(), "10/10/2010");
}

TEST(SortingTests, ReleaseDateSortEmpty) {
    vector<Movie> movieList;
    ReleaseDateSort().Sort(movieList);
    EXPECT_TRUE(movieList.empty());
}

TEST(SortingTests, ReleaseDateSortSingleElement) {
    vector<Movie> movieList;
    Movie movie;
    movie.releaseDate = "9/9/2022";
    movieList.push_back(movie);
    ReleaseDateSort().Sort(movieList);
    EXPECT_EQ(movieList[0].releaseDate.toString(), "9/9/2022");
}


// RuntimeSort Tests
TEST(SortingTests, RuntimeSortInOrder) {
    vector<Movie> movieList;
    Movie movie;

    movie.runtime = 90;
    movieList.push_back(movie);
    movie.runtime = 100;
    movieList.push_back(movie);
    movie.runtime = 120;
    movieList.push_back(movie);
    movie.runtime = 150;
    movieList.push_back(movie);

    RuntimeSort().Sort(movieList);

    EXPECT_EQ(movieList[0].runtime, 90);
    EXPECT_EQ(movieList[1].runtime, 100);
    EXPECT_EQ(movieList[2].runtime, 120);
    EXPECT_EQ(movieList[3].runtime, 150);
}

TEST(SortingTests, RuntimeSortOutOfOrder) {
    vector<Movie> movieList;
    Movie movie;

    movie.runtime = 120;
    movieList.push_back(movie);
    movie.runtime = 90;
    movieList.push_back(movie);
    movie.runtime = 150;
    movieList.push_back(movie);
    movie.runtime = 100;
    movieList.push_back(movie);

    RuntimeSort().Sort(movieList);

    EXPECT_EQ(movieList[0].runtime, 90);
    EXPECT_EQ(movieList[1].runtime, 100);
    EXPECT_EQ(movieList[2].runtime, 120);
    EXPECT_EQ(movieList[3].runtime, 150);
}

TEST(SortingTests, RuntimeSortRepeating) {
    vector<Movie> movieList;
    Movie movie;

    movie.runtime = 100;
    movieList.push_back(movie);
    movie.runtime = 120;
    movieList.push_back(movie);
    movie.runtime = 100;
    movieList.push_back(movie);
    movie.runtime = 150;
    movieList.push_back(movie);

    RuntimeSort().Sort(movieList);

    EXPECT_EQ(movieList[0].runtime, 100);
    EXPECT_EQ(movieList[1].runtime, 100);
    EXPECT_EQ(movieList[2].runtime, 120);
    EXPECT_EQ(movieList[3].runtime, 150);
}

TEST(SortingTests, RuntimeSortEmpty) {
    vector<Movie> movieList;
    RuntimeSort().Sort(movieList);
    EXPECT_TRUE(movieList.empty());
}

TEST(SortingTests, RuntimeSortSingleElement) {
    vector<Movie> movieList;
    Movie movie;
    movie.runtime = 133;
    movieList.push_back(movie);
    RuntimeSort().Sort(movieList);
    EXPECT_EQ(movieList[0].runtime, 133);
}


// RatingSort Tests
TEST(SortingTests, RatingSortInOrder) {
    vector<Movie> movieList;
    Movie movie;

    movie.rating = 1.2;
    movieList.push_back(movie);
    movie.rating = 3.4;
    movieList.push_back(movie);
    movie.rating = 5.6;
    movieList.push_back(movie);
    movie.rating = 7.8;
    movieList.push_back(movie);

    RatingSort().Sort(movieList);

    EXPECT_EQ(movieList[0].rating, 7.8);
    EXPECT_EQ(movieList[1].rating, 5.6);
    EXPECT_EQ(movieList[2].rating, 3.4);
    EXPECT_EQ(movieList[3].rating, 1.2);
}

TEST(SortingTests, RatingSortOutOfOrder) {
    vector<Movie> movieList;
    Movie movie;

    movie.rating = 6.4;
    movieList.push_back(movie);
    movie.rating = 1.3;
    movieList.push_back(movie);
    movie.rating = 9.8;
    movieList.push_back(movie);
    movie.rating = 2.2;
    movieList.push_back(movie);

    RatingSort().Sort(movieList);

    EXPECT_EQ(movieList[0].rating, 9.8);
    EXPECT_EQ(movieList[1].rating, 6.4);
    EXPECT_EQ(movieList[2].rating, 2.2);
    EXPECT_EQ(movieList[3].rating, 1.3);
}

TEST(SortingTests, RatingSortRepeating) {
    vector<Movie> movieList;
    Movie movie;

    movie.rating = 4.5;
    movieList.push_back(movie);
    movie.rating = 6.7;
    movieList.push_back(movie);
    movie.rating = 4.5;
    movieList.push_back(movie);
    movie.rating = 8.9;
    movieList.push_back(movie);

    RatingSort().Sort(movieList);

    EXPECT_EQ(movieList[0].rating, 8.9);
    EXPECT_EQ(movieList[1].rating, 6.7);
    EXPECT_EQ(movieList[2].rating, 4.5);
    EXPECT_EQ(movieList[3].rating, 4.5);
}

TEST(SortingTests, RatingSortEmpty) {
    vector<Movie> movieList;
    RatingSort().Sort(movieList);
    EXPECT_TRUE(movieList.empty());
}

TEST(SortingTests, RatingSortSingleElement) {
    vector<Movie> movieList;
    Movie movie;
    movie.rating = 9.1;
    movieList.push_back(movie);
    RatingSort().Sort(movieList);
    EXPECT_EQ(movieList[0].rating, 9.1);
}


// DirectorSort Tests
TEST(SortingTests, DirectorSortInOrder) {
    vector<Movie> movieList;
    Movie movie;

    movie.director = "Alfred Hitchcock";
    movieList.push_back(movie);
    movie.director = "Christopher Nolan";
    movieList.push_back(movie);
    movie.director = "Martin Scorsese";
    movieList.push_back(movie);
    movie.director = "Quentin Tarantino";
    movieList.push_back(movie);

    DirectorSort().Sort(movieList);

    EXPECT_EQ(movieList[0].director, "Alfred Hitchcock");
    EXPECT_EQ(movieList[1].director, "Christopher Nolan");
    EXPECT_EQ(movieList[2].director, "Martin Scorsese");
    EXPECT_EQ(movieList[3].director, "Quentin Tarantino");
}

TEST(SortingTests, DirectorSortOutOfOrder) {
    vector<Movie> movieList;
    Movie movie;

    movie.director = "Martin Scorsese";
    movieList.push_back(movie);
    movie.director = "Alfred Hitchcock";
    movieList.push_back(movie);
    movie.director = "Quentin Tarantino";
    movieList.push_back(movie);
    movie.director = "Christopher Nolan";
    movieList.push_back(movie);

    DirectorSort().Sort(movieList);

    EXPECT_EQ(movieList[0].director, "Alfred Hitchcock");
    EXPECT_EQ(movieList[1].director, "Christopher Nolan");
    EXPECT_EQ(movieList[2].director, "Martin Scorsese");
    EXPECT_EQ(movieList[3].director, "Quentin Tarantino");
}

TEST(SortingTests, DirectorSortRepeating) {
    vector<Movie> movieList;
    Movie movie;

    movie.director = "Christopher Nolan";
    movieList.push_back(movie);
    movie.director = "Martin Scorsese";
    movieList.push_back(movie);
    movie.director = "Christopher Nolan";
    movieList.push_back(movie);
    movie.director = "Quentin Tarantino";
    movieList.push_back(movie);

    DirectorSort().Sort(movieList);

    EXPECT_EQ(movieList[0].director, "Christopher Nolan");
    EXPECT_EQ(movieList[1].director, "Christopher Nolan");
    EXPECT_EQ(movieList[2].director, "Martin Scorsese");
    EXPECT_EQ(movieList[3].director, "Quentin Tarantino");
}

TEST(SortingTests, DirectorSortEmpty) {
    vector<Movie> movieList;
    DirectorSort().Sort(movieList);
    EXPECT_TRUE(movieList.empty());
}

TEST(SortingTests, DirectorSortSingleElement) {
    vector<Movie> movieList;
    Movie movie;
    movie.director = "Steven Spielberg";
    movieList.push_back(movie);
    DirectorSort().Sort(movieList);
    EXPECT_EQ(movieList[0].director, "Steven Spielberg");
}