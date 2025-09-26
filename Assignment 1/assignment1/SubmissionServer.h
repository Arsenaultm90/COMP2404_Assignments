#ifndef SUBMISSION_SERVER_H
#define SUBMISSION_SERVER_H

#include"defs.h"
#include"Assignment.h"

class SubmissionServer {
    private:
        Assignment assignment_submissions[MAX_ARRAY];
        int num_of_assignments = 0;

    public:
        bool addAssignment(int assignment_number, string description, DateTime due_date, DateTime late_due_date, Autograder autograder);
        bool removeAssignment(int assignment_number);
        bool addSubmission(int assignment_number, int student_number, string output, DateTime submissionTime);
        bool removeSubmission(int assignment_number,int student_number, DateTime subDate);
        void printAssignments();
        void printSubmissions(int assignment_number);
        void printSubmissionsByStudent(int student_number);
};

#endif