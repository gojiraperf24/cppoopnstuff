#ifndef MOVIE_H_
#define MOVIE_H_
#include <iostream>
#include <string>
#include <vector>
#include <cstring>
#include<cctype>

class Stronk{
private:
    char *str;
public:
    friend std::ostream &operator<<(std::ostream &os, const Stronk &rhs);
    friend std::istream &operator>>(std::istream &is, Stronk& rhs);
    Stronk(const std::string&);
    Stronk();
    Stronk(const char*);
    Stronk(const Stronk&);//copy
    ~Stronk();
    Stronk operator-();
    bool operator==(const Stronk&);
    bool operator!=(const Stronk&);
    bool operator<(const Stronk&);
    bool operator>(const Stronk&);
    Stronk operator+(const Stronk&);
    Stronk &operator+=(const Stronk&);
    Stronk operator*(int);
    Stronk &operator*=(int);
    Stronk &operator++();
    Stronk &operator--();
    Stronk operator++(int);
    Stronk operator--(int);
    Stronk & operator=(const Stronk&);
    Stronk & operator=(Stronk&&);


    void display() const;
    void get_length() const;
};
#endif