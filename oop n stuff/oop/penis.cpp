#include "penis.h"
#include <iostream>
#include <string>

void Penis::ejaculate(){std::cout << "AHHH AMBATUKAMMM \n" << name << " has bussed!" << std::endl;};
void Penis::edge(int*){};
void Penis::jelq(){girth-=0.1; std::cout << "AAA *SCREAM IN PAIN* MY CAWK THE PRESSURE! \n" << name  << " has JELQUED!. Girth has been reduced by 0.1 to: " << girth << std::endl;}
void Penis::sizeplusplus(){size +=1; std::cout << "Black horse pill taken!, size has increased to: "<< size;}

Penis::Penis(std::string nam, double siz, double girt): name{nam}, size{siz}, girth{girt}{ptr = nullptr;}

//copy const shallow
Penis::Penis(const Penis &source): name{source.name}, size{source.size}, girth{source.girth}, ptr{source.ptr}{std::cout << "YAY, made a copy of " << source.name<< std::endl;}

//move const
Penis::Penis(Penis &&source): name{source.name}, size{source.size}, girth{source.girth}, ptr{source.ptr}{source.ptr=nullptr;}
// here, source's ptr add is copied and then set to null