#ifndef SUBMISSION_H
#define SUBMISSION_H

#include<string>
#include"DateTime.h"
#include"Mark.h"

using namespace std;

class Submission {
    private:
        int student_number;
        string sub_output;
        DateTime sub_date;
        Mark student_mark;

    public:
        Submission();
        Submission(int student_number, string sub_output, DateTime sub_date, Mark student_mark);

        string getOutput();
        int getStudentNumber();
        DateTime getSubmissionTime();
        bool equals(int student_number, DateTime sub_date);
        void print();
};

#endif