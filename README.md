# Cubic Equation Solver in C

This project is a cubic equation solver that can handle both real and complex roots. It reads the coefficients of a cubic equation from the user, solves the equation, and displays the results in the format x + iy.

## Project Structure

```
cubic-solver-c
├── src
│   ├── main.c          # Entry point of the program
│   ├── solver.c        # Implementation of the cubic equation solver
│   └── solver.h        # Header file for solver functions
├── include
│   └── complex_utils.h  # Utility functions for complex number operations
├── Makefile             # Build instructions
├── .gitignore           # Files to ignore in Git
└── README.md            # Project documentation
```

## Building the Project

To build the project, navigate to the project directory and run the following command:

```
make
```

This will compile the source files and create an executable.

## Running the Program

After building the project, you can run the program using:

```
./cubic_solver
```

Follow the prompts to enter the coefficients of the cubic equation in the form:

```
ax^3 + bx^2 + cx + d = 0
```

## Functionality

- The program reads coefficients `a`, `b`, `c`, and `d`.
- It calculates the roots of the cubic equation.
- It displays the roots in the format `x + iy`, where `x` and `y` are real numbers representing the real and imaginary parts of the complex roots.

## Dependencies

This project does not have any external dependencies beyond the standard C library.

## License

This project is licensed under the MIT License. See the LICENSE file for more details.