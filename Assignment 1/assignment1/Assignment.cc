#include<string>
#include<iostream>
#include"Assignment.h"

using namespace std;

Assignment::Assignment() : assign_number(0), description(""), due_date(), lateDueDate(), numOfSubs(0) {}

Assignment::Assignment(int assign_number, string description, DateTime due_date, DateTime lateDueDate, Autograder submission) {
    this->assign_number = assign_number;
    this->description = description;
    this->due_date = due_date;
    this->lateDueDate = lateDueDate;
    this->submission = submission;
    numOfSubs = 0;
}

bool Assignment::addSubmission(int studentNum, string output, DateTime subDate) {
    if (numOfSubs == MAX_ARRAY || lateDueDate.lessThan(subDate)) return false;

    Mark marks;
    submission.mark(output, marks);
    Submission currSubmission(studentNum, output, subDate, marks);

    subArray[numOfSubs] = currSubmission;
    numOfSubs++;

    return true;
}

void Assignment::removeSubmission(int studentNum, DateTime subDate) {
    for (int i = 0; i < numOfSubs; i++) {
        if (subArray[i].equals(studentNum, subDate)) {
            for (int j = i; j < numOfSubs - 1; j++) {
                subArray[j] = subArray[j + 1];
            }
            numOfSubs--;
            return;
        }
    }
}

int Assignment::getAssignmentNumber() {
    return assign_number;
}

DateTime Assignment::getDueDate() {
    return due_date;
}

DateTime Assignment::getLateDueDate() {
    return lateDueDate;
}

void Assignment::print() {
    cout << 
    "Assignment Number:      " << to_string(assign_number) << 
    "\nDescription:           " << description <<
    "\nDue Date:              " << due_date.getFormattedDateTime() <<
    "\nLate Due Date:         " << lateDueDate.getFormattedDateTime() <<
    "\nNumber of Submissions: " << to_string(numOfSubs) << endl;
}

void Assignment::printAllSubmissions() {
    for (int i = 0; i < numOfSubs; i++) {
        subArray[i].print();
    }
}

void Assignment::printLateSubmissions() {
    for (int i = 0; i < numOfSubs; i++) {
        if(due_date.lessThan(subArray[i].getSubmissionTime())) {
            subArray[i].print();
        }
    }
}

void Assignment::printSubmissionsByStudent(int studentNum) {
    for (int i = 0; i < numOfSubs; i++) {
        if(subArray[i].getStudentNumber() == studentNum) {
            subArray[i].print();
        }
    }
}
