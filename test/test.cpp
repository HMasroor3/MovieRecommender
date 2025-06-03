#include <gtest/gtest.h>
#include "../header/Date.h"
#include "../header/Movie.h"
#include "../header/MovieSort.h"

TEST(SortingTests, CompareByTitleTrueCase) {
	Movie movieA;
	movieA.title = "Avatar";

	Movie movieB;
	movieB.title = "Batman";

	EXPECT_TRUE(TitleSort().compareByTitle(movieA, movieB));
}

TEST(SortingTests, CompareByTitleFalseCase) {
	Movie movieA;
	movieA.title = "Dune";

	Movie movieB;
	movieB.title = "Cars";

	EXPECT_FALSE(TitleSort().compareByTitle(movieA, movieB));
}

////////

TEST(SortingTests, CompareByGenreTrueCase) {
	Movie movieA;
	movieA.genre = "Action";

	Movie movieB;
	movieB.genre = "Animation";

	EXPECT_TRUE(GenreSort().compareByGenre(movieA, movieB));
}

TEST(SortingTests, CompareByGenreFalseCase) {
	Movie movieA;
	movieA.genre = "Horror";

	Movie movieB;
	movieB.genre = "Comedy";

	EXPECT_FALSE(GenreSort().compareByGenre(movieA, movieB));
}

////////

TEST(SortingTests, CompareByLanguageTrueCase) {
	Movie movieA;
	movieA.language = "en";

	Movie movieB;
	movieB.language = "fr";

	EXPECT_TRUE(LanguageSort().compareByLanguage(movieA, movieB));
}

TEST(SortingTests, CompareByLanguageFalseCase) {
	Movie movieA;
	movieA.language = "ja";

	Movie movieB;
	movieB.language = "es";

	EXPECT_FALSE(LanguageSort().compareByLanguage(movieA, movieB));
}

////////

TEST(SortingTests, CompareByReleaseDateTrueCase) {
	Movie movieA;
	movieA.releaseDate = "1/1/2000";

	Movie movieB;
	movieB.releaseDate = "2/6/2010";

	EXPECT_TRUE(ReleaseDateSort().compareByReleaseDate(movieA, movieB));
}

TEST(SortingTests, CompareByReleaseDateFalseCase) {
	Movie movieA;
	movieA.releaseDate = "3/4/1992";

	Movie movieB;
	movieB.releaseDate = "11/1/1976";

	EXPECT_FALSE(ReleaseDateSort().compareByReleaseDate(movieA, movieB));
}

////////

TEST(SortingTests, CompareByRuntimeTrueCase) {
	Movie movieA;
	movieA.runtime = 90;

	Movie movieB;
	movieB.runtime = 120;

	EXPECT_TRUE(RuntimeSort().compareByRuntime(movieA, movieB));
}

TEST(SortingTests, CompareByRuntimeFalseCase) {
	Movie movieA;
	movieA.runtime = 150;

	Movie movieB;
	movieB.runtime = 115;

	EXPECT_FALSE(RuntimeSort().compareByRuntime(movieA, movieB));
}

////////

TEST(SortingTests, CompareByRatingTrueCase) {
	Movie movieA;
	movieA.rating = 4.5;

	Movie movieB;
	movieB.rating = 3.0;

	EXPECT_TRUE(RatingSort().compareByRating(movieA, movieB));
}

TEST(SortingTests, CompareByRatingFalseCase) {
	Movie movieA;
	movieA.rating = 1.9;

	Movie movieB;
	movieB.rating = 2.7;

	EXPECT_FALSE(RatingSort().compareByRating(movieA, movieB));
}

////////

TEST(SortingTests, CompareByDirectorTrueCase) {
	Movie movieA;
	movieA.director = "Christopher Nolan";

	Movie movieB;
	movieB.director = "Steven Spielberg";

	EXPECT_TRUE(DirectorSort().compareByDirector(movieA, movieB));
}

TEST(SortingTests, CompareByDirectorFalseCase) {
	Movie movieA;
	movieA.director = "Tim Burton";

	Movie movieB;
	movieB.director = "Martin Scorsese";

	EXPECT_FALSE(DirectorSort().compareByDirector(movieA, movieB));
}
