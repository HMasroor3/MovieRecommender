 # Movie Recommender
 
 > Authors: [Hooman Masroor](https://github.com/HMasroor3), [Marina Wild](https://github.com/marinawild), [Arsenii Vasilev](https://github.com/arsushin), [Samantha Placito Melendrez](https://github.com/splacito12)

## Project Description
>    This project gives us the opportunity to apply some of the more complex data structures that we learned about, such as graphs, and there is a clear need for object oriented programming in this project. Classes are a crucial component of object-oriented programming and being able to apply our knowledge from previous cs courses to build a functional program is very interesting and fulfilling, and will even provide us with skills that can be applicable to future internships/jobs. Furthermore, we will also need to use databases for our project, which will be fun to learn about.
>    We are planning on using C++ to implement the project. We also would need to find a movie dataset that contains attributes about the movie, such as genre, main actor, director, release year, language, etc. We will most likely use the Standard Template Library for data structures like maps and vectors and we also found a dataset on kaggle.com of 4,800 movies with titles, genres, actors, dates, languages, etc. 
>    The user will be interacting with this application through the command line. The user has two main ways of input for this project. One is applying a series of "filters" that will make the program output a list of movies that best match the filters. Second is an input of a movie name, and the program returning a list of related movies that the user might like.
>    Some features of our program are a filter system based on different categories, like genre, director, etc. Recommending related movies based on an input movie name. A "watch later" list, where the user can add all the movies they want to watch in the future. Because we want a feature for a watch list, we may want to add features like user profiles and a watch history, if time permits. We want to incorporate a "plan to watch" and an "already watched list", as well as the ability to store ratings for movies that were already watched.
>    
### Navigation Diagram
![User diagram](https://github.com/user-attachments/assets/944c58a0-ad86-46b9-b872-5a845cea1ff7)


### Screen Layouts
![image](https://github.com/user-attachments/assets/285f3db2-7d93-4278-a64a-df34431b0edd)
> ![image](https://github.com/user-attachments/assets/74aa50bb-3d7c-4756-bfd5-ea8ccbb563f7)
## Class Diagram
 > Include a **class diagram(s)** for your project and a **description** of the diagram(s). Your class diagram(s) should include all the main classes you plan for the project. This should be in sufficient detail that another group could pick up the project this point and successfully complete it. Use proper UML notation (as discussed in the course slides).
> ![UML CS100](https://github.com/user-attachments/assets/10f6e5d3-0c45-4e66-9455-ae4cfc0d83c5)
>
> In our project, we plan on implementing two classes: User and MovieList, and two structures: Movie and Date. Class User will have five data members and 3 methods. The data members are: two strings: username and password, and three vectors of Movie structure: favorites, alreadyWatched, and watchLater. The three methods are: addMovie to add a movie to one of the movie vectors, removeMovie to remove a movie from one of the movie vectors, and displayList to show all the members in one of the three movie vectors. Username and methods are public, and other data members are private. The MovieList class will have two data members and 5 methods. The two data members are vectors of structure Movie database and tempList. This class will have methods, such as a constructor, Print to display the movieList, Filter to filter the movies, Sort to sort the movies, and Reset to switch back to the initial list of movies. Both data members are private, and methods are public. The structure Movie will consist of 10 members: four strings: title, genre, language and director, three integers for id number, runtime and voteCount, one double for rating, one Date structure for releaseDate and a vector of strings for cast. The Date structure will consist of three integers: year, month and day. All data members of both structures are public. There is a composition association between Date structure and Movie structure, and between Movie structure and movieList class. The association between Movie structure and User class is an aggregation.
 
 > ## Phase III
 > You will need to schedule a check-in for the second scrum meeting with the same reader you had your first scrum meeting with (using Calendly). Your entire team must be present. This meeting will occur on week 8 during lab time.
 
 > BEFORE the meeting you should do the following:
 > * Update your class diagram from Phase II to include any feedback you received from your TA/grader.
 > * Considering the SOLID design principles, reflect back on your class diagram and think about how you can use the SOLID principles to improve your design. You should then update the README.md file by adding the following:
 >   * A new class diagram incorporating your changes after considering the SOLID principles.
 >   * For each update in your class diagram, you must explain in 3-4 sentences:
 >     * What SOLID principle(s) did you apply?
 >     * How did you apply it? i.e. describe the change.
 >     * How did this change help you write better code?
 > * Perform a new sprint plan like you did in Phase II.
 > * Make sure that your README file (and Project board) are up-to-date reflecting the current status of your project and the most recent class diagram. Previous versions of the README file should still be visible through your commit history.
>  * Each team member should also submit the Peer Evaluation Form on Canvas for phase III. In this form, you need to fill in the names of all team members, the percentage of work contributed by each member for phase III, and a description of their contributions. Remember that each team member should submit the form individually.
 
> During the meeting with your reader you will discuss: 
 > * How effective your last sprint was (each member should talk about what they did)
 > * Any tasks that did not get completed last sprint, and how you took them into consideration for this sprint
 > * Any bugs you've identified and created issues for during the sprint. Do you plan on fixing them in the next sprint or are they lower priority?
 > * What tasks you are planning for this next sprint.

 
 > ## Final deliverable
 > All group members will give a demo to the reader during lab time. ou should schedule your demo on Calendly with the same reader who took your second scrum meeting. The reader will check the demo and the project GitHub repository and ask a few questions to all the team members. 
 > Before the demo, you should do the following:
 > * Complete the sections below (i.e. Screenshots, Installation/Usage, Testing)
 > * Plan one more sprint (that you will not necessarily complete before the end of the quarter). Your In-progress and In-testing columns should be empty (you are not doing more work currently) but your TODO column should have a full sprint plan in it as you have done before. This should include any known bugs (there should be some) or new features you would like to add. These should appear as issues/cards on your Project board.
 > * Make sure your README file and Project board are up-to-date reflecting the current status of your project (e.g. any changes that you have made during the project such as changes to your class diagram). Previous versions should still be visible through your commit history.
>  * Each team member should also submit the Peer Evaluation Form on Canvas for this final phase. In this form, you need to fill in the names of all team members, the percentage of work contributed by each member for the final phase, and a description of their contributions. Remember that each team member should submit the form individually.
 
 ## Screenshots
 > Screenshots of the input/output after running your application
 ## Installation/Usage
 > Instructions on installing and running your application
 ## Testing
 > How was your project tested/validated? If you used CI, you should have a "build passing" badge in this README.
 
