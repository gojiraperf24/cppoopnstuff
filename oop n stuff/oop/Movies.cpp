#include "Movie.h"
#include "Movies.h"
#include <iostream>
#include <vector>
#include <string>
#include <cctype>

using namespace std;

Movies::Movies(){
    collection = new vector <Movie>;
}
Movies::~Movies(){
    delete collection;
}
Movies::Movies(const Movies& src){
    collection = new vector<Movie>(*src.collection);
}
Movies::Movies(Movies&& src): collection{src.collection}{
    src.collection = nullptr;
}

void Movies::add_movie(const std::string& n, const std::string& r, const int& w){
    for(auto &i: *collection){
        if(i.name == n){
            cout << "Movie: " << n << " already exists in collection" << endl;
            return;
        }
    }
    (*collection).push_back(Movie {n, r, w});
    cout << "Pushed Movie: " << n << endl;
}


void Movies::increment_watch(const std::string& n){
    for(auto &i: *collection){
        if(i.name == n){
            i.increment();
            cout << "Movie " << i.name << " Watched " << i.watched << " times." << endl;
            return;
        }
    }
    cout << "Movie NOT in collection" << endl;
}



void Movies::display_movies() const{
    for(auto &i: *collection){
        if((*collection).size()==0){
            cout << "No Movies nigger" << endl;
            return;
        }
        cout << "-----------------------------\n";
        cout << "Movie Title: \n" << i.name << endl;
        cout << "Rating: \n" << i.rating << endl;
        cout << "Watched: \n" << i.watched << endl;
        cout << "-----------------------------\n";
    }
}


