#include <stdio.h>

void lexer();
void parser();
void generate_ir();

int main() {
    printf("Starting Compilation...\n");

    lexer();
    parser();
    generate_ir();

    printf("Compilation Finished. IR Generated.\n");
    return 0;
}
