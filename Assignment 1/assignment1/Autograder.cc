#include<string>
#include"Autograder.h"

using namespace std;

Autograder::Autograder(){}

Autograder::Autograder(const string marking_items[], const int marks[], int num_of_items) {
    for (int i = 0; i < num_of_items; i++) {
        this->marking_items[i] = marking_items[i];
        this->marks[i] = marks[i];
    }
    this->num_of_items = num_of_items;
}

void Autograder::mark(string output, Mark mark) {
    int correctMarks = 0;
    int outOfTotal = 0;

    for (int i = 0; i < num_of_items; i++) {
        outOfTotal += marks[i];

        if (output.find(marking_items[i]) != string::npos) {
            correctMarks += marks[i];
        }
    }

    mark.setMark(correctMarks);
    mark.setMarkMax(outOfTotal);
}