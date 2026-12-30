# C programming practice

Beginner-level C programs, from input and output to pointers and structures. Every file is a separate program that solves one small problem, so you can open, compile and run any of them on its own.

## Programs

### Basics (input, output, operators)

| Program | What it does |
| --- | --- |
| [Basic Calculation](Basic%20Calculation.c) | Adds, subtracts, multiplies and divides two numbers |
| [Area Parameter](Area%20Parameter.c) | Area and perimeter of a square, circle and cube |
| [Calculate Interest](Calculate%20Interest.c) | Simple interest from principal, rate and time |
| [Convert Days](Convert%20Days.c) | Converts days to years and weeks |
| [Swap Number](Swap%20Number.c) | Swaps two numbers without a third variable |

### Conditions (if else, switch)

| Program | What it does |
| --- | --- |
| [Simple Grading System](Simple%20Grading%20System.c) | Shows the grade for given marks |
| [Upper Lower Case Finder](Upper%20Lower%20Case%20Finder.c) | Tells if a letter is upper or lower case |
| [Even Odd Checker](Even%20Odd%20Checker.c) | Tells if a number is even or odd |
| [Largest of Three Numbers](Largest%20of%20Three%20Numbers.c) | Finds the largest of three numbers |
| [Leap Year Checker](Leap%20Year%20Checker.c) | Tells if a year is a leap year |
| [Vowel Consonant Checker](Vowel%20Consonant%20Checker.c) | Tells if a letter is a vowel or consonant |
| [Temperature Converter](Temperature%20Converter.c) | Converts between Celsius and Fahrenheit |
| [Simple Calculator](Simple%20Calculator.c) | Calculator for `+ - * /` using switch |

### Loops

| Program | What it does |
| --- | --- |
| [Multiplication Table](Multiplication%20Table.c) | Prints the table of a number up to 10 |
| [Sum of N Numbers](Sum%20of%20N%20Numbers.c) | Sum of 1 to n |
| [Factorial](Factorial.c) | Factorial of a number (0 to 20) |
| [Fibonacci Series](Fibonacci%20Series.c) | Prints the first n Fibonacci numbers |
| [Prime Number Checker](Prime%20Number%20Checker.c) | Tells if a number is prime |
| [Count Digits](Count%20Digits.c) | Counts the digits of a number |
| [Reverse Number](Reverse%20Number.c) | Reverses the digits of a number |
| [Palindrome Number](Palindrome%20Number.c) | Tells if a number is the same when reversed |
| [Armstrong Number](Armstrong%20Number.c) | Checks a 3 digit Armstrong number |
| [GCD and LCM](GCD%20and%20LCM.c) | GCD and LCM of two numbers |
| [Star Pyramid](Star%20Pyramid.c) | Prints a right triangle and a pyramid of stars |

### Arrays

| Program | What it does |
| --- | --- |
| [Array Sum and Average](Array%20Sum%20and%20Average.c) | Sum and average of the numbers in an array |
| [Array Largest and Smallest](Array%20Largest%20and%20Smallest.c) | Finds the largest and smallest number |
| [Linear Search](Linear%20Search.c) | Finds the position of a number |
| [Bubble Sort](Bubble%20Sort.c) | Sorts numbers from small to large |
| [Matrix Addition](Matrix%20Addition.c) | Adds two 2x2 matrices |

### Strings

| Program | What it does |
| --- | --- |
| [Reverse String](Reverse%20String.c) | Prints a word in reverse |
| [Count Vowels](Count%20Vowels.c) | Counts the vowels in a sentence |

### Functions, pointers and structures

| Program | What it does |
| --- | --- |
| [Factorial Using Recursion](Factorial%20Using%20Recursion.c) | Factorial with a function that calls itself |
| [Swap Using Pointer](Swap%20Using%20Pointer.c) | Swaps two numbers by passing their addresses |
| [Student Record](Student%20Record.c) | Stores and prints student details with a struct |

## How to run

You need a C compiler such as GCC (MinGW on Windows).

The file names have spaces, so keep the quotes:

```bash
gcc "Prime Number Checker.c" -o prime
```

Then run it:

- Windows: `.\prime`
- Linux / macOS: `./prime`

You can also open any file in Code::Blocks, Dev-C++ or VS Code and run it from there.

## Example

```text
Enter an integer number:
29
29 is a prime number
```

## History

I wrote the first seven programs in May 2025, during my 3rd semester: Basic Calculation, Area Parameter, Calculate Interest, Convert Days, Swap Number, Simple Grading System and Upper Lower Case Finder. The other 27 were added in December 2026.

## License

[MIT](LICENSE)
