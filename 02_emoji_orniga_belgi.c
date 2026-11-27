#include <stdio.h>
#include <string.h>

int main(void)
{
    char text[512];
    char symbol_input[32];
    size_t i;

    printf("Matn kiriting: ");
    if (fgets(text, sizeof(text), stdin) == NULL) {
        return 1;
    }
    text[strcspn(text, "\n")] = '\0';

    printf("Almashtiruvchi bitta belgini kiriting: ");
    if (fgets(symbol_input, sizeof(symbol_input), stdin) == NULL) {
        return 1;
    }

    for (i = 0; text[i] != '\0'; i++) {
        if (text[i] == 'a') {
            text[i] = symbol_input[0];
        }
    }

    printf("Natija: %s\n", text);
    return 0;
}
