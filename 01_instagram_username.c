#include <stdio.h>
#include <string.h>

int main(void)
{
    char username[256];
    size_t length;

    printf("Instagram username kiriting: ");
    if (fgets(username, sizeof(username), stdin) == NULL) {
        return 1;
    }

    username[strcspn(username, "\n")] = '\0';
    length = strlen(username);

    printf("Username uzunligi: %zu\n", length);
    if (length > 10) {
        printf("Username uzun\n");
    } else {
        printf("Username qisqa\n");
    }

    return 0;
}
