#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
    char nickname[256];
    size_t i;
    int has_digit = 0;

    printf("Gaming nickname kiriting: ");
    if (fgets(nickname, sizeof(nickname), stdin) == NULL) {
        return 1;
    }
    nickname[strcspn(nickname, "\n")] = '\0';

    for (i = 0; nickname[i] != '\0'; i++) {
        if (isdigit((unsigned char)nickname[i])) {
            has_digit = 1;
            break;
        }
    }

    if (has_digit) {
        printf("Nickname qabul qilindi\n");
    } else {
        printf("Nickname ichida raqam yo'q\n");
    }

    return 0;
}
