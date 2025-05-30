#include "MovieManager.h"
#include "Movie.h"
#include "MovieList.h"

#include <string>

class MovieSort {
	public:
		void Sort(vector<Movie>);
};

class TitleSort : class MovieSort {
	public:
		void Sort(vector<Movie>&);
	private:
		bool compareByTitle(Movie&, Movie&);
};

class GenreSort : class MovieSort {
	public:
		void Sort(vector<Movie>&);
	private:
		bool compareByGenre(Movie&, Movie&);
};

class LanguageSort : class MovieSort {
	public:
		void Sort(vector<Movie>&);
	private:
		bool compareByLanguage(Move&, Movie&);
};

class ReleaseDateSort : class MovieSort {
	public:
		void Sort(vector<Movie>&);
	private:
		bool compareByReleaseDate(Movie&, Movie&);
};

class RuntimeSort : class MovieSort {
	public:
		void Sort(vector<Movie>&);
	private:
		bool compareByRuntime(Movie&, Movie&);
};

class RatingSort : class MovieSort {
	public:
		void Sort(vector<Movie>&);
	private:
		bool compareByRating(Movie&, Movie&);
};

class DirectorSort : class MovieSort {
	public:
		void Sort(vector<Movie>&);
	private:
		bool compareByDirector(Movie&, Movie&);
};

#endif

		
