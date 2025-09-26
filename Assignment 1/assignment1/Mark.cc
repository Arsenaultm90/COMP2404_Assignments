#include<iostream>
#include"Mark.h"

using namespace std;

Mark::Mark(){}

Mark::Mark(int mark, int out_of) {
    this->mark = mark;
    this->out_of = out_of;
}

void Mark::print() {
    cout << to_string(mark) << "/" << to_string(out_of) << endl;
}

void Mark::setMark(int mark) {
    this->mark = mark;
}

void Mark::setMarkMax(int markMax) {
    out_of = markMax;
}