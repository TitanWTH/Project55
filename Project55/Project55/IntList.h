#ifndef INTLIST_H
#define INTLIST_H
#include <list>
#include <string>
using namespace std;

class IntList {
private:
    list<int> lst;
public:
    void fill();
    void modify();
    void analyze();
};
#endif
