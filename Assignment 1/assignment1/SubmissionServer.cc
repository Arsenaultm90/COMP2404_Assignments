#include"SubmissionServer.h"
#include"Assignment.h"
#include<iostream>

bool SubmissionServer::addAssignment(int assignment_number, string description, DateTime due_date, DateTime late_due_date, Autograder autograder) {
    if (num_of_assignments == MAX_ARRAY) return false;
    Assignment new_assignment(assignment_number, description, due_date, late_due_date, autograder);
    assignment_submissions[num_of_assignments] = new_assignment;
    num_of_assignments++;
    return true;
}

bool SubmissionServer::removeAssignment(int assignment_number) {
    for (int i = 0; i < num_of_assignments; i ++) {
        if (assignment_submissions[i].getAssignmentNumber() == assignment_number) {
            for (int j = i; j < num_of_assignments-1; j++) {
                assignment_submissions[j] = assignment_submissions[j+1];
            }
            num_of_assignments--;
            return true;
        }
    }

    return false;
}

bool SubmissionServer::addSubmission(int assignment_number, int student_number, string output, DateTime submissionTime) {
    for (int i = 0; i < num_of_assignments; i++) {
        if (assignment_submissions[i].getAssignmentNumber() == assignment_number && submissionTime.lessThan(assignment_submissions[i].getLateDueDate())) {
            assignment_submissions[i].addSubmission(student_number, output, submissionTime);

            return true;
        }
    }

    return false;
}

bool SubmissionServer::removeSubmission(int assignment_number, int student_number, DateTime subDate) {
    for (int i = 0; i < num_of_assignments; i++) {
        if (assignment_submissions[i].getAssignmentNumber() == assignment_number) {
            assignment_submissions[i].removeSubmission(student_number, subDate);

            return true;
        }
    }

    return false;
}

void SubmissionServer::printAssignments() {
    for (int i = 0; i < num_of_assignments; i++) {
        assignment_submissions[i].print();
    }
}

void SubmissionServer::printSubmissions(int assignment_number) {
    for (int i = 0; i < num_of_assignments; i++) {
        if (assignment_submissions[i].getAssignmentNumber() == assignment_number) {
            assignment_submissions[i].printAllSubmissions();
        }
    }
}

void SubmissionServer::printSubmissionsByStudent(int student_number) {
    for (int i = 0 ; i < num_of_assignments; i++) {
       assignment_submissions[i].printSubmissionsByStudent(student_number);
    }
}
