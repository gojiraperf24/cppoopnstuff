#ifndef _PENIS_H_
#define _PENIS_H_
#include <string>
#include <iostream>

//not if you wana pass pointers as an attr, say int *hi; u gotta do deep copy or else destructor wil cause dangling pointer
//deep copy js gives the copy its own new addr, so when mem is freed up, the og ptrs mem remains intact
//so like Penis::Penis(const int &gay){elm = new int; *elm = *gay.hi}; -- ts creates new int to new loc and copies val


class Penis{
    private:
        int *ptr;
        double girth {2.5};
    public:
        double size; //doesn't matter
        std::string name;

        void ejaculate() const; // ts makes sure that if we have a const Penis type, we can still call ts func w/o error throw
        void edge(int*) const;
        void jelq();
        void sizeplusplus();

        Penis(std::string name="None", double size=4, double girth=2.5);
        Penis(Penis &&);
        Penis(const Penis&);
        ~Penis()= default;
};


#endif