#include <iostream>
#include <string>
#include <vector>
#include <cstring>
#include<cctype>
#include "Stronk.h"

using namespace std;

int main(){
    Stronk a {"lmao biatch"};
    Stronk b {"sybau biatch"};

    cout << boolalpha;
    cout << (a==b) << endl;
    cout << (a!=b) << endl;
    cout << (a<b) << endl;
    cout << (a>b) << endl;
    b = "lmao biatch";
    cout << (a==b) << endl;
    b = "sybau biatch";
    
    cout << -a << " " << a << endl;
    cout << a+b << endl;
    cout << ++a << ++a << ++a << endl;
    cout << b++ << b++ << --b << b-- << endl;

    a+=b;
    cout << a << endl;
    b = "hi";
    cout << b;
    Stronk c;
    c = b*3;
    b*=4;
    cout << b << endl <<  c << endl;
    
    return 0;
}