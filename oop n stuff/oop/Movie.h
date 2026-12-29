#ifndef MOVIE_H_
#define MOVIE_H_
#include <iostream>
#include <string>
#include <vector>

class Movie{
public:   
    std::string name; 
    std::string rating;
    int watched;
    Movie(std::string n = "None", std::string r = "NA", int w = 0);
    void increment();
};



#endif