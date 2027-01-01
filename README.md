# Atom

**An experimental programming language concept for Materials Science and Engineering.**

Atom was an experimental project exploring the idea of creating a simple, domain-specific programming language for Materials Science and Engineering (MSE).

The project was started to investigate how programming languages work internally and whether a language designed around materials science concepts could make scientific calculations and workflows more accessible.

## Motivation

General-purpose languages such as Python and tools such as NumPy, SciPy, ASE and pyiron already provide powerful capabilities for scientific computing.

Atom explored a different approach: what would a programming language look like if materials science concepts were part of its design from the beginning?

The goal was to explore:
- Simple and readable syntax.
- Material and alloy definitions.
- Physical units and dimensional checking.
- Scientific calculations.
- Crystal structures and crystallography.
- Experimental data analysis.

## Example Syntax

The following examples represent proposed language syntax, not fully implemented functionality.

**Basic output**
```atom
show "Hello, Materials Science!"
```

**Variables**
```atom
number temperature = 300
deci density = 7.85

show temperature
show density
```

**Material definition**
```atom
material Steel {
    crystal BCC
    element Fe = 0.98
    element C = 0.02
}
```

**Experimental data**
```atom
data test = load("tensile.csv")

show youngs_modulus of test
```

## Technology

- **Programming language:** C
- **Language standard:** C11
- **Development environment:** CLion
- **Build system:** CMake

## Learning Objectives

During this project, I explored the fundamentals of programming language development, including:

- Source code reading and file handling.
- Dynamic memory allocation.
- Lexical analysis.
- Tokens and tokenization.
- Parsing and syntax analysis.
- Interpreters and compilers.
- Programming language architecture.

## Project Status

**Development on hold.**

After exploring the idea and researching existing materials science software, I decided to put active development on hold.

Existing projects such as [ASE](https://ase-lib.org/) and [pyiron](https://pyiron.org/) already provide extensive functionality for computational materials science.

Rather than developing another ecosystem without a clearly established need, I decided to focus on scientific computing, computational materials science and contributing to existing open-source projects.

## Why I Paused Development

I initially started Atom because I noticed that there wasn't a dedicated programming language specifically designed for Materials Science and Engineering.

As I explored the idea, I realized that existing tools and libraries such as Python, ASE, pyiron and Thermo-Calc already cover many of the workflows I wanted to support.

Creating an entirely new programming language would also mean building and maintaining its own ecosystem, while its practical advantages over existing solutions were still unclear.

I decided that my time would be better spent strengthening my programming skills, learning scientific computing and contributing to existing open-source projects.

However, this project was not wasted. It gave me an opportunity to explore how programming languages work internally, understand their architecture and study concepts such as lexical analysis, parsing, memory management and interpretation.

**Atom is paused, not necessarily abandoned.**

## Why Keep This Repository?

Although Atom is no longer under active development, this repository represents my exploration of programming language design and my learning journey with C.

It may be revisited in the future as my understanding of materials science and software development grows.

---

**Atom — An exploration of programming language design for materials science.**