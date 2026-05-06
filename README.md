# Mini DSL Compiler

## Project Idea
A simple Arithmetic DSL Compiler using C.

### Example Input
ADD 5 3
MUL 2 4

## Project Structure
- lexer.c
- parser.c
- ast.c
- codegen.c
- main.c
- input.txt
- output.ll

## Compilation Command
```bash
gcc main.c lexer.c parser.c ast.c codegen.c -o compiler
```

## Run Command
```bash
./compiler
```

## Output
LLVM IR code will be generated in `output.ll`.
