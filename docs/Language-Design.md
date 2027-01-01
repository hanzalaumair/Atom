# Atom — Language Design

## 1. Introduction

Atom is an experimental domain-specific programming language concept designed for Materials Science and Engineering (MSE).

The original idea was to explore whether common materials science concepts and calculations could be expressed through simple, readable syntax rather than relying entirely on general-purpose programming languages.

Atom was intended to be developed in C.

## 2. Design Philosophy

The proposed language design followed these principles:

- **Simplicity:** Keep syntax easy to read and understand.
- **Scientific focus:** Make materials science concepts central to the language.
- **Readability:** Prefer clear, descriptive statements.
- **Mathematical expression:** Make scientific calculations straightforward.
- **Physical awareness:** Support physical units and dimensional checking.

## 3. Proposed Syntax

The following examples describe the original design ideas. They are conceptual and are not necessarily supported by the current implementation.

### 3.1 Output

```atom
show "Hello, Materials Science!"
```

The `show` keyword was intended to display values and messages.

### 3.2 Data Types

Two initial data types were proposed:

| Type | Purpose |
|---|---|
| `number` | Integer values |
| `deci` | Decimal values |

Example:

```atom
number temperature = 300
deci density = 7.85
```

### 3.3 Material Definition

Materials were intended to be defined using a dedicated `material` structure.

```atom
material Steel {
    crystal BCC
    element Fe = 0.98
    element C = 0.02
}
```

The intention was to represent material composition and crystal structure directly.

### 3.4 Physical Quantities

The proposed design included physical units.

```atom
deci temperature = 300 K
deci pressure = 5 GPa
```

A future implementation could validate compatible units and detect dimensional errors.

### 3.5 Experimental Data

Atom was also intended to support basic experimental data analysis.

```atom
data test = load("tensile.csv")

show youngs_modulus of test
show yield_strength of test
```

### 3.6 Crystal Structures

```atom
material Iron {
    crystal BCC
    lattice_parameter = 2.87 A
}
```

The long-term concept included support for common crystal structures such as FCC, BCC and HCP.

## 4. Proposed Language Architecture

The intended language implementation was based on a traditional language-processing pipeline.

```text
Source Code (.atm)
       |
       v
Source Reader
       |
       v
Lexer
       |
       v
Tokens
       |
       v
Parser
       |
       v
Syntax Representation
       |
       v
Interpreter
       |
       v
Program Output
```

### Components

| Component | Responsibility |
|---|---|
| Source Reader | Read source code from files |
| Lexer | Identify keywords, identifiers, numbers and symbols |
| Parser | Analyze syntax and structure |
| Interpreter | Execute supported instructions |

The project was intended to use C for implementing these components.

## 5. Technology

- C
- C11
- CMake
- CLion

## 6. Current Implementation Status

Atom did not reach a complete programming language implementation.

The initial C prototype explored source-file handling and reading program text into dynamically allocated memory.

The proposed lexer, parser and interpreter architecture was part of the design and learning process. The full language functionality was not completed.

## 7. Future Possibilities

If development resumes, possible areas of exploration include:

- Variables and arithmetic expressions.
- Material and alloy definitions.
- Physical units and dimensional analysis.
- Crystal structure operations.
- Experimental data processing.
- Scientific calculations and visualization.

These are ideas, not commitments or implemented features.

## 8. Development Status

Development is currently paused.

After researching existing materials science software, including Python-based tools and libraries such as ASE and pyiron, the original idea was reconsidered.

Building a separate programming language and maintaining its ecosystem would require substantial effort. Its practical advantage over existing tools was not established.

The decision was made to prioritize scientific computing, computational materials science and contributions to existing open-source projects.

## 9. Purpose of This Document

This document preserves the original design concepts and architecture explored during Atom's development.

Although the project is paused, it remains a record of an exploration into C programming, language design, interpreters and domain-specific programming languages.
