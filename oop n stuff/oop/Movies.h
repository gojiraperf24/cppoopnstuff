#ifndef MOVIES_H_
#define MOVIES_H_
#include "Movie.h"
#include <iostream>
#include <vector>

class Movies{
private:
    std::vector <Movie> *collection;
public:
    void add_movie(const std::string&, const std::string&, const int&);
    void increment_watch(const std::string&);
    void display_movies() const;
    Movies();
    Movies(const Movies&);
    Movies(Movies&&); //move nigga
    ~Movies();
};

#endif