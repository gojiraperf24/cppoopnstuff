#include <iostream>
#include <vector>
#include <string>
#include "penis.h"

using namespace std;

void disp_size(Penis hi){cout << hi.size << endl;}

// REMEMBER THAT TO KEEP BREAKPOINTS WHILE BUILDING WITH THE TERMINAL, DO g++ -g files -o file.exe

int main(){
    Penis Mark {"Richard", 4,  1.5};
    
    
    Mark.jelq();

    
    Penis Dick {"Dick", 14, 12};
    Dick.size = 14; Dick.name = "futa destroyer";
    Dick.ejaculate();
    Penis Dickson {Dick};
    

    Penis phalli[] {Mark}; //here, Mark is passed on as a copy
    vector <Penis> hilo;
    hilo.push_back(Dick); //ts is a func, so copy constr is called here too

    Penis *malevola {nullptr};
    malevola = new Penis();
    delete malevola;

    Penis hi {"Hi"};
    Penis Markes{"tbd", 4};

    disp_size(Dick);
    return 0;
}