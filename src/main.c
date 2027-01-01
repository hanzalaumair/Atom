#include <stdio.h>
#include <stdlib.h>

int main(void) {
    FILE* fptr = fopen("test/main.atm", "r");

    if (fptr == NULL) {
        printf("Error opening file\n");
        return 1;
    }

    char* code = malloc(sizeof(char) * 1024);

    if (code == NULL) {
        printf("Memory allocation failed\n");
        fclose(fptr);
        return 1;
    }

    size_t bytesRead = fread(code, 1, 1023, fptr);
    code[bytesRead] = '\0';

    printf("%s", code);

    free(code);
    fclose(fptr);
}