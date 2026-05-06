#include <stdio.h>

void generate_ir() {
    FILE *fp = fopen("output.ll", "w");

    fprintf(fp, "; Simple LLVM IR\n");
    fprintf(fp, "define i32 @main() {\n");
    fprintf(fp, "  ret i32 0\n");
    fprintf(fp, "}\n");

    fclose(fp);

    printf("LLVM IR Generated in output.ll\n");
}
