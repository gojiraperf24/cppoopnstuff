#include <iostream>
#include <cctype>
#include <string>
#include <vector>
#include "Movie.h"
#include "Movies.h"

using namespace std;

int main(){
    // Movie hello {"gayson", "lmao", 2};
    Movies theOneList;
    theOneList.add_movie("Godzilla: Minus Zero", "R", 0);
    theOneList.add_movie("Turtles Can Fly", "NA", 1);
    theOneList.add_movie("Turtles Can Fly", "NA", 3);

    theOneList.display_movies();
    theOneList.increment_watch("Turtles Ca Fly");
    return 0;
}