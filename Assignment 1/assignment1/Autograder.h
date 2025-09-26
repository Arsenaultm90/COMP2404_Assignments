#ifndef AUTOGRADER_H
#define AUTOGRADER_H

#include<string>
#include"defs.h"
#include"Mark.h"

using namespace std;

class Autograder {
    private:
        string marking_items[MAX_ARRAY];
        int marks[MAX_ARRAY];
        int num_of_items;
    
    public:
        Autograder();
        Autograder(const string marking_items[], const int marks[], int num_of_items);

        void mark(string output, Mark mark);
};

#endif