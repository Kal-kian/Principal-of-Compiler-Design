# Principle Of Compiler Design – Individual Assignments Repository

This repository contains the individual assignments for **Principle Of Compiler Design**, covering **Assignments 01, 02, and 03**. Each assignment focuses on a specific phase of compiler construction: **Syntax Analysis**, **Lexical & Presentation Skills**, and **Semantic Analysis / Intermediate Representation**.
## Assignment 01 – Syntax Analysis

**Objectives:**
- Understand syntax analysis concepts in compilers.  
- Learn context-free grammars (CFGs) and their components: terminals, non-terminals, productions.  
- Differentiate between **top-down (LL)** and **bottom-up (LR)** parsing techniques.  
- Recognize syntax errors and understand error recovery.  
- Construct **parse trees** and **abstract syntax trees (ASTs)**.

**Programming & Implementation:**
- Implement lexical scanners in C++ to identify identifiers, keywords, numbers, and operators.  
- Write recursive descent parsers and stack-based parsers.  
- Evaluate arithmetic expressions and remove invalid tokens from source code.

**Problem Solving & Cognitive Skills:**
- Compute **FIRST** and **FOLLOW** sets, remove left recursion, and perform grammar transformations.  
- Construct parse tables for predictive parsers (**LL(1)**).  
- Construct parse trees for given input strings and grammars.  

**Example Topic / Task:**
- Remove left recursion for the grammar:
E ? E + T | T
T ? T * F | F
F ? (E) | id

- Construct a **parse tree** for input `id + id * id`.

**Learning Outcomes:**
- Understand parser construction and syntax validation.  
- Convert theoretical grammar concepts into working code.  
- Build attention to detail in following grammar rules.

---

## Assignment 02 – Presentation Assignment (Lexical Analysis)

**Objectives:**
- Research, organize, and present technical information related to compiler design.  
- Enhance communication skills and explain complex topics to an audience.  
- Use diagrams, flowcharts, or code snippets to illustrate concepts.

**Task Requirements:**
- Choose a topic (provided list or proposed).  
- Develop content including definitions, explanations, examples, and real-world applications.  
- Structure presentation with:  
  - Title Slide  
  - Introduction  
  - Main Content  
  - Case Study / Application (optional)  
  - Conclusion  
  - References (minimum 3)

**Example Topic:**
**Why Regular Expressions are Used in Lexical Analysis**  

**Key Points:**
- Regular expressions define token patterns precisely.  
- REs allow efficient recognition using finite automata (DFA/NFA).  
- Tools like **Lex** or **Flex** generate lexers from REs automatically.  
- Supports early **error detection** and maintains phase separation.  

**Learning Outcomes:**
- Explain key compiler concepts independently.  
- Break down complex topics into understandable components.  
- Create visually appealing and well-structured presentations.

---

## Assignment 03 – Semantic Analysis & Intermediate Representation

**Objectives:**
- Construct **symbol tables** and manage scope hierarchies.  
- Implement **type checking** for variables, expressions, and functions.  
- Detect semantic errors (undeclared variables, type mismatches, illegal operations).  
- Apply **attribute grammars** to propagate semantic info.  
- Handle generics, nullable types, closures, and OOP constructs.  
- Validate **control flow** in loops, conditionals, and exceptions.  
- Convert **ASTs into IR (TAC, CFG, SSA)** and perform optimizations.  
- Translate IR into **target assembly** with efficient memory and register usage.  
- Integrate all previous phases into a complete **mini-project compiler pipeline**.

**Example Topic / Task:**
**Type-Check Match/Case Pattern Expressions**  

**Semantic Checks:**
1. Each `case` pattern matches the type of the expression.  
2. Ensure **exhaustive coverage** of all possible values.  
3. Detect **redundant or unreachable cases**.  
4. Ensure consistent **result type** across all cases.  
5. Respect generics, nullability, and inheritance rules.  

**Example:**
```scala
sealed trait Shape
case class Circle(radius: Double) extends Shape
case class Rectangle(w: Double, h: Double) extends Shape

def area(s: Shape): Double = s match {
  case Circle(r) => math.Pi * r * r
  case Rectangle(w, h) => w * h
}



