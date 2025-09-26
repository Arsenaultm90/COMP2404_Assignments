#ifndef ASSIGNMENT_H
#define ASSIGNMENT_H

#include<string>
#include"defs.h"
#include"DateTime.h"
#include"Autograder.h"
#include"Submission.h"

using namespace std;

class Assignment {
    private:
        int assign_number;
        string description;
        DateTime due_date;
        DateTime lateDueDate;
        Autograder submission;
        Submission subArray[MAX_ARRAY];
        int numOfSubs;

    public:
        Assignment();
        Assignment(int assign_number, string description, DateTime due_date, DateTime lateDueDate, Autograder submission);

        bool addSubmission(int studentNum, string output, DateTime subDate);
        void removeSubmission(int studentNum, DateTime subDate);
        int getAssignmentNumber();
        DateTime getDueDate();
        DateTime getLateDueDate();
        void print();
        void printAllSubmissions();
        void printLateSubmissions();
        void printSubmissionsByStudent(int studentNum);
};

#endif