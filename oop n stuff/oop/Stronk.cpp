#include <iostream>
#include <string>
#include <vector>
#include <cstring>
#include<cctype>
#include "Stronk.h"

Stronk::Stronk(const char *s): str{nullptr}{if(s == nullptr){str = new char [1]; *str = '\0';}else{str = new char[strlen(s)+1]; strcpy(str, s);}}
Stronk::Stronk():str{nullptr}{str = new char [1]; *str = '\0';}
Stronk::Stronk(const Stronk &source): str{nullptr}{str = new char[strlen(source.str)+1]; strcpy(str, source.str);}
Stronk::~Stronk(){delete [] str;} // cstyle string - array


Stronk &Stronk::operator=(const Stronk& rhs){
    if(this == &rhs){return *this;}
    delete str;
    str = new char [strlen(rhs.str)+1];
    strcpy(str, rhs.str);
    return *this;
}
Stronk &Stronk::operator=(Stronk&& rhs){
    if(this == &rhs){return *this;}
    delete str;
    str = rhs.str;
    rhs.str = nullptr;
    return *this;
}


Stronk Stronk::operator-(){
    char *c = new char[strlen(str)+1];
    for (int i{}; i<strlen(str); ++i){
        *(c+i) = *(str + strlen(str)-1-i);
    }
    *(c+strlen(str)) = '\0';
    Stronk temp{c};
    delete [] c;
    return temp;
}

Stronk Stronk::operator+(const Stronk& rhs){
    char *c = new char [strlen(str)+strlen(rhs.str)+1];
    strcpy(c, str);
    strcat(c, rhs.str);
    Stronk temp {c};
    delete [] c;
    return temp;
}

Stronk Stronk::operator*(int num){
    char *c = new char[strlen(str)*num + 1];
    for(int i{}; i < strlen(str); ++i){
        for(int j{}; j< num; ++j){
            *(c+i+j*strlen(str)) = *(str+i);
        }
    }
    *(c+(strlen(str)*num)) = '\0';
    Stronk temp{c};
    delete [] c;
    return temp;
}

Stronk &Stronk::operator+=(const Stronk& rhs){
    char *c = new char [strlen(str)+strlen(rhs.str)+1];
    strcpy(c, str);
    strcat(c, rhs.str);
    delete [] str;
    str = c;
    return *this;
}

Stronk &Stronk::operator*=(int num){
    char *c = new char[strlen(str)*num+1];
    for(int i{}; i < strlen(str); ++i){
        for(int j{}; j< num; ++j){
            *(c+i+j*strlen(str)) = *(str+i);
        }
    }
    *(c+(strlen(str)*num)) = '\0';
    delete [] str;
    str = c;
    return *this;
}


bool Stronk::operator==(const Stronk& rhs){
    return (strcmp(str, rhs.str)==0)? true: false;
}

bool Stronk::operator!=(const Stronk& rhs){
    return (strcmp(str, rhs.str)==0)? false: true;
}

bool Stronk::operator<(const Stronk& rhs){
    return (strcmp(str, rhs.str)<0)? true: false;
}
bool Stronk::operator>(const Stronk& rhs){
    return (strcmp(str, rhs.str)>0)? true: false;
}


Stronk &Stronk::operator++(){
    if(strlen(str)==0) return *this;
    char k = *(str+strlen(str)-1);
    for(size_t i{strlen(str)-1}; i>0; --i){
        *(str+i) = *(str+i-1);
    }
    *(str)=k;
    return *this;
}
Stronk &Stronk::operator--(){
    if(strlen(str)==0) return *this;
    char k = *str;
    for(int i{}; i<strlen(str)-1; ++i){
        *(str+i) = *(str+i+1);
    }
    *(str+strlen(str)-1)=k;
    return *this;
}

Stronk Stronk::operator++(int){
    Stronk temp(*this);
    ++(*this);
    return temp;

}
Stronk Stronk::operator--(int){
    Stronk temp(*this);
    --(*this);
    return temp;
}

void Stronk::display() const{
    for(int i{}; i < strlen(str); ++i){
        std::cout << *(str+i);
    }
    std::cout << std::endl;
}
void Stronk::get_length() const{
    std::cout << "Length: " << strlen(str) << std::endl;
}


std::ostream &operator<<(std::ostream &os, const Stronk &rhs){
    os << rhs.str;
    return os;
}
std::istream &operator>>(std::istream &is, Stronk& rhs){
    std::string b;
    if(std::getline(is, b)){
        rhs = Stronk{b.c_str()};
    }
    return is;
}
