#include <stdio.h>
#include <string.h>

int main(void)
{
    char username[256];
    size_t i;
    int has_space = 0;
    int is_valid;

    printf("Username kiriting: ");
    if (fgets(username, sizeof(username), stdin) == NULL) {
        return 1;
    }
    username[strcspn(username, "\n")] = '\0';

    for (i = 0; username[i] != '\0'; i++) {
        if (username[i] == ' ') {
            has_space = 1;
            break;
        }
    }

    is_valid = strlen(username) >= 5 && !has_space;
    if (is_valid) {
        printf("Username to'g'ri\n");
    } else {
        printf("Username noto'g'ri\n");
    }

    return 0;
}
