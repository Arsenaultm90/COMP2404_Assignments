#include<iostream>
#include"Submission.h"

using namespace std;

Submission::Submission(){}

Submission::Submission(int student_number, string sub_output, DateTime sub_date, Mark student_mark){
    this->student_number = student_number;
    this->sub_output = sub_output;
    this->sub_date = sub_date;
    this->student_mark = student_mark;
}

string Submission::getOutput() {
    return sub_output;
}

int Submission::getStudentNumber() {
    return student_number;
}

DateTime Submission::getSubmissionTime() {
    return sub_date;
}

bool Submission::equals(int student_number, DateTime sub_date) {
    if (this->student_number == student_number && this->sub_date.equals(sub_date)) {
        return true;
    }
    return false;
}

void Submission::print() {
    cout << 
    "\nStudent Number  :  " << to_string(student_number) << 
    "\nOutput          :  " << sub_output << 
    "\nSubmission Date :  " << sub_date.getFormattedDateTime() << 
    "\nMark            :  "; student_mark.print();
}