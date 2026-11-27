#include <stdio.h>
#include <string.h>

int main(void)
{
    char message[512];
    size_t i;

    printf("Xabar kiriting: ");
    if (fgets(message, sizeof(message), stdin) == NULL) {
        return 1;
    }
    message[strcspn(message, "\n")] = '\0';

    for (i = 0; message[i] != '\0'; i++) {
        if (message[i] == 'a') {
            message[i] = 'A';
        }
    }

    printf("Natija: %s\n", message);
    return 0;
}
