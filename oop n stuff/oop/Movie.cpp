#include "Movie.h"
#include <iostream>

Movie::Movie(std::string n, std::string r, int w): name{n}, rating{r}, watched{w}{
    while(!((rating=="NA")||(rating=="G")||(rating=="PG")||(rating=="PG-13")||(rating=="R"))){
        std::cout << "Set rating to a valid type: " << std::endl;
        std::cin >> rating;
    }
    
}

void Movie::increment(){
    ++this->watched;
}
