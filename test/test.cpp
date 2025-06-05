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

