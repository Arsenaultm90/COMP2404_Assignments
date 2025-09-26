all: Assignment.o Autograder.o DateTime.o main.o Mark.o Submission.o SubmissionServer.o Tester.o a1

Assignment.o: Assignment.cc
	g++ -c Assignment.cc

Autograder.o: Autograder.cc
	g++ -c Autograder.cc

DateTime.o: DateTime.cc
	g++ -c DateTime.cc

Mark.o: Mark.cc
	g++ -c Mark.cc

Submission.o: Submission.cc
	g++ -c Submission.cc

SubmissionServer.o: SubmissionServer.cc
	g++ -c SubmissionServer.cc

Tester.o: Tester.cc
	g++ -c Tester.cc

main.o: main.cc
	g++ -c main.cc

a1: Assignment.o Autograder.o DateTime.o Mark.o Submission.o SubmissionServer.o Tester.o main.o
	g++ -o a1 Assignment.o Autograder.o DateTime.o Mark.o Submission.o SubmissionServer.o Tester.o main.o
	
clean:
	rm -f a1 *.o
