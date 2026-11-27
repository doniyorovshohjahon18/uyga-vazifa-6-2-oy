#include <stdio.h>
#include <string.h>

int main(void)
{
    char sentence[512];
    size_t i;
    size_t spaces = 0;
    size_t words;

    printf("Bitta gap kiriting: ");
    if (fgets(sentence, sizeof(sentence), stdin) == NULL) {
        return 1;
    }
    sentence[strcspn(sentence, "\n")] = '\0';

    for (i = 0; sentence[i] != '\0'; i++) {
        if (sentence[i] == ' ') {
            spaces++;
        }
    }

    words = sentence[0] == '\0' ? 0 : spaces + 1;
    printf("Bo'sh joylar soni: %zu\n", spaces);
    printf("So'zlar soni: %zu\n", words);
    return 0;
}
