C++ Learning Modules

This repository contains a series of C++ projects, structured as modules, designed to build a strong foundation in
object-oriented programming, memory management, templates, and the Standard Template Library (STL). Each module
introduces new concepts and challenges, progressing from basic syntax to advanced C++ features.

Project Structure
The repository is organized into modules, from cpp00 to cpp09. Each module directory contains 
several exercises (ex00, ex01, etc.) that focus on specific topics.
/
├── cpp00/
├── cpp01/
├── cpp02/
...
└── cpp09/

How to Build and Run
Each exercise is self-contained and includes its own Makefile. To compile and run an exercise:

Navigate to the specific exercise directory:
cd cpp<module_number>/ex<exercise_number>

Compile the project using make:
make

Run the resulting executable. The name of the executable is defined in the Makefile (e.g., megaphone, MyAwesomePhoneBook).
./<executable_name>

Modules Overview

C++ Module 00: A Gentle Introduction
ex00: Megaphone: A simple program to practice basic I/O and string manipulation.
ex01: PhoneBook: Focuses on class creation, instance management, and handling user input to create a simple contact management system.
ex02: Accounts: Introduces static members and functions by simulating bank account transactions.

C++ Module 01: Memory, Pointers, and References
ex00: Zombie: Explores dynamic memory allocation (new, delete) and object lifecycle on the heap vs. the stack.
ex01: Zombie Horde: Implements an array of dynamically allocated objects.
ex02: HI THIS IS BRAIN: A simple exercise demonstrating the difference between string pointers and references.
ex03: Unnecessary Violence: Contrasts the use of pointers and references in object interactions.
ex04: Sed is for Losers: Implements a file search-and-replace utility using file streams (fstream).
ex05: Harl: Introduces function pointers to manage different levels of logging.
ex06: HarlFilter: Expands on the previous exercise using a switch statement for filtered logging.

C++ Module 02: Ad-hoc Polymorphism, Operators, and Canonical Form
ex00 - ex02: Fixed-Point Numbers: Implements a Fixed class for fixed-point arithmetic, covering operator overloading
(comparison, arithmetic, increment/decrement) and the Orthodox Canonical Form.
ex03: BSP: Implements a function bsp (Binary Space Partitioning) to determine if a point lies inside a triangle, using the Fixed class.

C++ Module 03: Inheritance
ex00 - ex02: ClapTrap: Introduces inheritance by creating ClapTrap, ScavTrap, and FragTrap classes.
ex03: DiamondTrap: Tackles the "diamond problem" of multiple inheritance by using virtual inheritance to create a DiamondTrap class
that inherits from both ScavTrap and FragTrap.

C++ Module 04: Subtype Polymorphism, Abstract Classes, and Interfaces
ex00 - ex02: Animals: Explores subtype polymorphism, virtual functions, and abstract classes by creating an Animal hierarchy
(Dog, Cat) and making the base Animal class abstract. Deep vs. shallow copy is also a key concept.
ex03: Materia: Implements a system of interfaces (ICharacter, IMateriaSource) and abstract classes (AMateria) to create and use
"Materias" like Ice and Cure.

C++ Module 05: Repetition and Exceptions
ex00 - ex03: Bureaucracy: A series of exercises focused on exception handling. It involves creating Bureaucrat, AForm, and Intern classes,
where actions are governed by grades and can throw custom exceptions for errors like "Grade Too High/Low".

C++ Module 06: C++ Casts
ex00: Scalar Converter: A static class to convert a string literal into char, int, float, or double representations, handling various
edge cases and pseudo-literals (nan, inf).
ex01: Serializer: Demonstrates the use of reinterpret_cast to serialize and deserialize a data pointer.
ex02: Identify Real Type: Uses dynamic_cast to identify the actual type of an object pointed to by a base class pointer or reference.

C++ Module 07: C++ Templates
ex00: Whatever: Implements generic swap, min, and max function templates.
ex01: Iter: A function template that takes an array, its length, and a function pointer, applying the function to each element of the array.
ex02: Array: Implements a class template for a dynamic array, managing memory and providing access via the [] operator with bounds checking.

C++ Module 08: Standard Template Library (STL)
ex00: Easyfind: A template function to find the first occurrence of a value in an STL container.
ex01: Span: A class that stores a range of numbers and calculates the shortest and longest spans between them, demonstrating use of STL vector and algorithms.
ex02: MutantStack: Extends the std::stack container to provide iterator access, demonstrating container adapters.

C++ Module 09: C++ Containers
ex00: Bitcoin Exchange: A program that calculates the value of a Bitcoin portfolio on specific dates by parsing and processing data from CSV files using std::map.
ex01: RPN: An implementation of a Reverse Polish Notation calculator using std::stack.
ex02: PmergeMe: A program that sorts a sequence of positive integers using the Ford-Johnson (merge-insertion) algorithm, implemented with both std::vector and
std::deque to compare performance.

