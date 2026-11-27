#include <stdio.h>
#include <string.h>

int main(void)
{
    char word[256];
    size_t i;
    size_t j;
    size_t length;

    printf("So'z kiriting: ");
    if (fgets(word, sizeof(word), stdin) == NULL) {
        return 1;
    }
    word[strcspn(word, "\n")] = '\0';
    length = strlen(word);

    for (i = 0; i < length; i++) {
        size_t count = 0;
        int already_counted = 0;

        for (j = 0; j < i; j++) {
            if (word[j] == word[i]) {
                already_counted = 1;
                break;
            }
        }
        if (already_counted) {
            continue;
        }

        for (j = 0; j < length; j++) {
            if (word[j] == word[i]) {
                count++;
            }
        }

        printf("%c - %zu ta\n", word[i], count);
    }

    return 0;
}
