# Assignment Submission System

> **Note:** Open this file in a Markdown previewer in your IDE. 

**Name:** Matt Arsenault  
**Student Number:** 101288386 

## Project Files

| File | Description |
|------|-------------|
| `main.cc` | Contains the test functions and `main()` to run all assignment and submission tests. |
| `Assignment.h` / `Assignment.cc` | Defines the `Assignment` class, which manages assignment details, submissions, and printing. |
| `SubmissionServer.h` / `SubmissionServer.cc` | Manages multiple assignments, adding/removing assignments and submissions, and printing. |
| `Submission.h` / `Submission.cc` | Defines the `Submission` class, storing student submission details and printing functionality. |
| `Autograder.h` / `Autograder.cc` | Implements grading logic based on expected output strings and marks. |
| `Mark.h` / `Mark.cc` | Represents a mark for a submission, including obtained and maximum marks. |
| `DateTime.h` / `DateTime.cc` | Implements a date-time class for assignment due dates and submission times. |
| `Tester.h` / `Tester.cc` | Utility class for capturing output and checking correctness in automated tests. |
| `defs.h` | Contains project-wide constants such as `MAX_ARRAY`. |

---

## Compilation Instructions

Compile the project using the `MakeFile`:

```bash
make