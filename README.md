# Programming Fundamentals — C++ Practice

A collection of my introductory Programming Fundamentals coursework in C++, organized by assignment and lab. The programs are independent console exercises rather than a single application.

## Contents

| Area | Programs | Examples |
|---|---:|---|
| Assignment 2 | 14 | Character checks, arithmetic, conditional logic, number sequences, FizzBuzz, vending machine, calculator |
| Assignment 3 | 8 | Pattern selection, matrix arithmetic, Armstrong numbers, marks distribution, election results, temperatures, name sorting, seat reservations |
| Labs 7, 9 and 10 | 6 | Billing, digit extraction and sum, even/odd sums, repeated summation, number and star patterns |
| Combined labs 6–10 | 7 | Hollow shapes, numeric triangles and pyramids, diamond patterns and palindrome detection |
| **Total** | **35** | Independent C++ source files |

## Local run setup

Clone the repository (or download its ZIP and open the extracted folder):

```sh
git clone https://github.com/fahadjavaid114/Programming-Fundamentals-cpp-Practice.git
cd Programming-Fundamentals-cpp-Practice
```


Use any C++17-compatible compiler. Each source file has its own entry point and must be compiled separately.

```sh
g++ -std=c++17 labs/lab-10/task-09.cpp -o pattern
./pattern
```

On Windows, use the equivalent command with `pattern.exe`, or create a console project in Visual Studio and add one source file.

To check every included source without building executables:

```sh
python3 scripts/check.py
```

## Archive coverage

The assignment programs were recovered from editable code in original submission documents; the lab programs were manually transcribed from legible, complete source screenshots in the combined labs 6–10 submission. The duplicate assignment-2 submission is represented once. Missing/blank questions and other scanned lab or assignment pages lacking reliably recoverable complete source are not included. Screenshot-only, handwritten and diagram material is not reproduced. Private submission identifiers and original documents are excluded.

The code retains the original classroom solutions, including Windows-oriented `system("pause")` calls and their original input handling. Compiler syntax checks are not proof of runtime correctness; some inputs may expose limitations in the exercises. No runtime behavior has been rewritten to disguise an original implementation.

## Credits

Coursework and source programs: Fahad Javaid. Repository organization, recovered-source verification and check script are subsequent maintenance.
