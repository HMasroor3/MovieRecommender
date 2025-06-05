#include <gtest/gtest.h>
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

TEST(RemoveMovieTests, testEmptyList) {
    MovieList movies;
    User user("avasi015", movies);
    testing::internal::CaptureStdout();
    user.RemoveMovie("Avatar", 1);
    std::string output = testing::internal::GetCapturedStdout();
    EXPECT_NE(output.find("was not found"), std::string::npos);
}

TEST(RemoveMovieTests, testRemoveMovieNotInTheList) {
    MovieList movies;
    User user("avasi015", movies);
    testing::internal::CaptureStdout();
    string movie = "Inception";
    user.AddMovie(movie, 1);
    user.RemoveMovie("Avatar", 1);
    std::string output = testing::internal::GetCapturedStdout();
    EXPECT_NE(output.find("was not found"), std::string::npos);
}

TEST(RemoveMovieTests, testRemoveMovieNotInTheListLong) {
    MovieList movies;
    User user("avasi015", movies);
    testing::internal::CaptureStdout();
    string movie1 = "Inception";
    user.AddMovie(movie1, 1);
    movie1 = "Avatar";
    user.AddMovie(movie1, 1);
    movie1 = "Titanic";
    user.AddMovie(movie1, 1);
    user.RemoveMovie("Gladiator", 1);
    std::string output = testing::internal::GetCapturedStdout();
    EXPECT_NE(output.find("was not found"), std::string::npos);
}

TEST(RemoveMovieTests, testRemoveMovieWrongTypeList) {
    MovieList movies;
    User user("avasi015", movies);
    testing::internal::CaptureStdout();
    string movie = "Inception";
    user.AddMovie(movie, 1);
    user.RemoveMovie("Avatar", 0);
    std::string output = testing::internal::GetCapturedStdout();
    EXPECT_NE(output.find("List type not found."), std::string::npos);
}

TEST(RemoveMovieTests, testRemoveFromAlreadyWatched) {
    MovieList movies;
    User user("avasi015", movies);
    testing::internal::CaptureStdout();
    string movie1 = "Inception";
    user.AddMovie(movie1, 1);
    movie1 = "Avatar";
    user.AddMovie(movie1, 1);
    movie1 = "Titanic";
    user.AddMovie(movie1, 1);
    user.RemoveMovie("Avatar", 1);
    std::string output = testing::internal::GetCapturedStdout();
    EXPECT_NE(output.find("Movie Avatar was removed from Already Watched list."), std::string::npos);
}

TEST(RemoveMovieTests, testRemoveFromFavorites) {
    MovieList movies;
    User user("avasi015", movies);
    testing::internal::CaptureStdout();
    string movie1 = "Inception";
    user.AddMovie(movie1, 2);
    movie1 = "Avatar";
    user.AddMovie(movie1, 2);
    movie1 = "Titanic";
    user.AddMovie(movie1, 2);
    user.RemoveMovie("Inception", 2);
    std::string output = testing::internal::GetCapturedStdout();
    EXPECT_NE(output.find("Movie Inception was removed from Favorites list."), std::string::npos);
}

TEST(RemoveMovieTests, testRemoveFromWatchLater) {
    MovieList movies;
    User user("avasi015", movies);
    testing::internal::CaptureStdout();
    string movie1 = "Inception";
    user.AddMovie(movie1, 3);
    movie1 = "Avatar";
    user.AddMovie(movie1, 3);
    movie1 = "Titanic";
    user.AddMovie(movie1, 3);
    user.RemoveMovie("Titanic", 3);
    std::string output = testing::internal::GetCapturedStdout();
    EXPECT_NE(output.find("Movie Titanic was removed from Watch Later list."), std::string::npos);
}

int main(int argc, char **argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}