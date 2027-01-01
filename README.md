# Atom
A scientific programming language for materials science


# Atom — Syntax Specification

**Language:** Atom  
**File extension:** `.atm`  
**Implementation language:** C

## 1. Display Statement

Use `show` to display text.

```matl
show Hello, Materials Science!
```

Output:

```text
Hello, Materials Science!
```

Double quotation marks are not required for ordinary text.

### Display variables

Use `show var` to display a variable's value.

```matl
show var temperature
```

## 2. Data Types

MatLang currently has two planned numeric data types.

| Type | Description | Example |
|---|---|---|
| `number` | Integer | `100` |
| `deci` | Decimal / floating-point | `2.87` |

### Examples

```matl
number atoms = 100

deci temperature = 298.15
```

## 3. Comments / Notes

Comment syntax is not finalized.



```matl
note This is a note
```

## 4. Current Syntax Examples

```matl
note Materials Science Calculation

number atoms = 100
deci temperature = 298.15

show Hello, Materials Science!

show var atoms
show var temperature
```

## 5. Design Principle

Atom aims to:

- Keep syntax simple and readable.
- Reduce the learning curve.
- Avoid unnecessary quotation marks and boilerplate.
- Use terminology understandable to materials science students and researchers.

---


