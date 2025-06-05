#include <gtest/gtest.h>
#include "../header/Movie.h"
#include "../header/MovieSort.h"
#include "../header/MovieList.h"
#include "../header/MovieManager.h"
#include "../header/User.h"
#include "../header/Date.h"


TEST(MovieListTests, search){
	MovieList movieList;
	Movie movieSearch = movieList.search("Tangled");
	EXPECT_EQ(movieSearch.title, "Tangled");
}

TEST(MovieListTests, searchMovieThatDoesNotExist){
	MovieList movieList;
	Movie movieSearch = movieList.search("Sinners");
	EXPECT_EQ(movieSearch.title, "");
}

TEST(MovieListTests, searchMovieThatTitleisLong){
	MovieList movieList;
	Movie movieSearch = movieList.search("The Chronicles of Narnia: The Voyage of the Dawn Treader");
	EXPECT_EQ(movieSearch.title, "The Chronicles of Narnia: The Voyage of the Dawn Treader");
}

TEST(UsernameTests, testSetUser){
	MovieList movies;
	User user("Marina", movies);
	EXPECT_EQ(user.get_username(), "Marina");
}

TEST(UsernameTests, testUserWithNumbers){
	MovieList movies;
	User user("Samantha100", movies);
	EXPECT_EQ(user.get_username(), "Samantha100");
}

TEST(AddMovieTests, AddMovieToFavorites){
	MovieList movies;
	User user("Samantha100", movies);
	string movieName = "Tangled";
	user.AddMovie(movieName, 2);

	EXPECT_EQ(user.getFavorites().size(), 1);
	EXPECT_EQ(user.getFavorites()[0].title, "Tangled");
}
TEST(AddMovieTests, AddMovieToWatchLater){
	MovieList movies;
	User user("Samantha100", movies);
	string movieName = "Tangled";
	user.AddMovie(movieName, 2);

	EXPECT_EQ(user.getFavorites().size(), 1);
	EXPECT_EQ(user.getFavorites()[0].title, "Tangled");
}
TEST(AddMovieTests, AddMovieToWatchedList){
	MovieList movies;
	User user("Samantha100", movies);
	string movieName = "Tangled";
	user.AddMovie(movieName, 2);

	EXPECT_EQ(user.getFavorites().size(), 1);
	EXPECT_EQ(user.getFavorites()[0].title, "Tangled");
}

TEST(AddMovieTests, AddMovieThatDoesntExist){
	MovieList movies;
	User user("Samantha100", movies);
	string badMovieName = "Sinners";

    user.AddMovie(badMovieName, 1);
    user.AddMovie(badMovieName, 2);
    user.AddMovie(badMovieName, 3);

    EXPECT_EQ(user.getFavorites().size(), 0);
    EXPECT_EQ(user.getWatchLater().size(), 0);
    EXPECT_EQ(user.getAlreadyWatched().size(), 0);
}

TEST(AddMovieTests, AddMovieWithLongTitle){
	MovieList movies;
	User user("Samantha100", movies);
	string longMovieName = "Pirates of the Caribbean: Dead Man's Chest";

    user.AddMovie(longMovieName, 1);
    user.AddMovie(longMovieName, 2);
    user.AddMovie(longMovieName, 3);

    EXPECT_EQ(user.getFavorites().size(), 1);
    EXPECT_EQ(user.getWatchLater().size(), 1);
    EXPECT_EQ(user.getAlreadyWatched().size(), 1);
	EXPECT_EQ(user.getFavorites()[0].title, "Pirates of the Caribbean: Dead Man's Chest");
	EXPECT_EQ(user.getWatchLater()[0].title, "Pirates of the Caribbean: Dead Man's Chest");
	EXPECT_EQ(user.getAlreadyWatched()[0].title, "Pirates of the Caribbean: Dead Man's Chest");
}
TEST(AddMovieTests, AddMultipleMovies){
	MovieList movies;
	User user("Samantha100", movies);
	string movie1 = "Pirates of the Caribbean: Dead Man's Chest";
	string movie2 = "Skyfall";
	string movie3 = "Toy Story 3";

    user.AddMovie(movie1, 1);
    user.AddMovie(movie1, 2);
    user.AddMovie(movie1, 3);
	user.AddMovie(movie2, 1);
    user.AddMovie(movie2, 2);
    user.AddMovie(movie2, 3);
	user.AddMovie(movie3, 1);
    user.AddMovie(movie3, 2);
    user.AddMovie(movie3, 3);

    EXPECT_EQ(user.getFavorites().size(), 3);
    EXPECT_EQ(user.getWatchLater().size(), 3);
    EXPECT_EQ(user.getAlreadyWatched().size(), 3);
}
TEST(MovieManagerTests, ResetCopiesMovieListToTempList) {
    Movie m;
    m.title = "Interstellar";
    m.director = "Christopher Nolan";

    std::vector<Movie> movieVec = { m };
    MovieList movies(movieVec); 
    MovieManager manager(movies);
    manager.Reset();  
	vector<Movie> temp = manager.getTempList();
    
	ASSERT_EQ(temp.size(), 1);
    EXPECT_EQ(temp[0].title, "Interstellar");
    EXPECT_EQ(temp[0].director, "Christopher Nolan");
}
