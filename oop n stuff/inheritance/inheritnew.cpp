#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Amoeba{
public:
    void duplicate(double dt);
    void eat(double dt);
    void die();
    Amoeba();
    ~Amoeba();
};

Amoeba::Amoeba(){}
Amoeba::~Amoeba(){}
void Amoeba::duplicate(double dt){
    cout << "Amoeba has duplicated at time: " << dt << endl;
}
void Amoeba::eat(double dt){
    cout << "Amoeba has eaten at time: " << dt << endl;
}

void Amoeba::die(){
    cout << "Amoeba has died" << endl;
}

int main(){

    return 0;
}