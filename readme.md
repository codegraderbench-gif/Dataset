# Dataset Overview

This dataset contains programming assignments, student submissions, test cases, and grading data from an introductory computer programming course (CS101) at IIT Bombay, spanning multiple semesters (Fall 2022, Spring 2023, Autumn 2023).

---

## Top-Level Structure

```
Dataset/
├── train_dataset/     # 40 programming problems
├── test_dataset/      # 10 programming problems
└── readme.md
```

| Split | Problems | Submissions (approx.) |
|-------|----------|----------------------|
| Train | 40       | 130–180+ per problem |
| Test  | 10       | 130–180+ per problem |

---

## Per-Problem Structure

Each problem folder (in either split) follows this layout:

```
<problem_name>/
├── ps.txt                      # Problem statement (plain text)
├── problemStatement.txt        # Alternative problem statement (some problems)
├── modified_ps.txt             # Modified problem statement (some problems)
├── -program config.json        # Full problem metadata and configuration (349–388 KB)
├── rubrics.json                # Grading rubrics with criteria and rating scales
├── rubric_ratings.csv          # Per-submission rubric ratings
├── comments.json               # Student/instructor comments and feedback
├── Testcases.csv               # Test cases in CSV format (some problems)
├── tc.xlsx                     # Test cases in Excel format (some problems)
│
├── -visible testcases/         # Public test cases shown to students
│   ├── p1/
│   │   ├── -testcase config.json
│   │   ├── input/
│   │   │   └── -input
│   │   └── output/
│   │       └── -output
│   ├── p2/
│   └── ...                     # Typically 3–7 visible test cases per problem
│
├── -hidden testcases/          # Hidden evaluation test cases
│   ├── e1/
│   │   ├── -testcase config.json
│   │   ├── input/
│   │   │   └── -input
│   │   └── output/
│   │       └── -output
│   ├── e2/
│   └── ...                     # Typically 5–6 hidden test cases per problem
│
└── submissions/
    ├── mapping.json            # Maps anonymized IDs to actual student roll numbers
    ├── <student_id>@dummy.com/
    │   └── <filename>.cpp      # Student C++ submission
    └── ...
```

---

## Problem List

### Test Dataset (10 Problems)

| # | Problem Name |
|---|-------------|
| 1 | Alternating_Factorial_Series_Sum |
| 2 | Balanced_Parentheses |
| 3 | Calculate_Sum |
| 4 | Counting_Binary_Strings |
| 5 | Counting_Sequences |
| 6 | Fibonacci_Subsequence_Checker |
| 7 | Fixing_Telephone_Numbers |
| 8 | Hostel_Allocation |
| 9 | Peak_Element |
| 10 | Rock_Paper_Scissors |

### Train Dataset (40 Problems)

Problems are either descriptively named or use a course-code convention:
`CP_XXXXX_<topic>_<course>_<semester>_<assignment>_<question>`

Examples: `CP_00113_sort_cs101f22_LE03_A_Q1`, `Order_of_Elements`, `House_Robbers`, `Tower_of_Blocks`

---

## File Descriptions

| File | Description |
|------|-------------|
| `ps.txt` | Human-readable problem statement |
| `-program config.json` | Full problem configuration including metadata, constraints, and embedded problem details |
| `rubrics.json` | Grading rubric with criteria, descriptions, and rating scales |
| `rubric_ratings.csv` | Rubric scores assigned to each submission |
| `grades.csv` | Final computed grade for each submission |
| `comments.json` | Textual feedback and comments (34–52 KB) |
| `-testcase config.json` | Configuration metadata for a single test case |
| `-input` / `-output` | Raw input and expected output files for a test case |
| `submissions/mapping.json` | Maps `<id>@dummy.com` anonymized emails to real IIT Bombay roll numbers (e.g., `24b0950@iitb.ac.in`) |

---

## Submissions

- All student submissions are C++ (`.cpp`) source files.
- Student identities are anonymized: folders are named `<unique_id>@dummy.com`.
- `mapping.json` inside each `submissions/` folder maps dummy IDs back to actual roll numbers.
- Each problem has approximately 130–180+ student submissions.

---

## Statistics

| Metric | Value |
|--------|-------|
| Total size | ~243 MB |
| C++ submissions | 7,137 |

---

## Notes

- Problems originate from college X courses across multiple semesters: `f22` (Fall 2022), `s23` (Spring 2023), `a23` (Autumn 2023).
- The dataset supports research in automated grading, code assessment, and educational data mining.