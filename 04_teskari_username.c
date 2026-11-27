#include <stdio.h>
#include <string.h>

int main(void)
{
    char username[256];
    char reversed[256];
    size_t length;
    size_t i;

    printf("Username kiriting: ");
    if (fgets(username, sizeof(username), stdin) == NULL) {
        return 1;
    }
    username[strcspn(username, "\n")] = '\0';

    length = strlen(username);
    for (i = 0; i < length; i++) {
        reversed[i] = username[length - 1 - i];
    }
    reversed[length] = '\0';

    printf("Asl username: %s\n", username);
    printf("Teskari username: %s\n", reversed);
    return 0;
}
