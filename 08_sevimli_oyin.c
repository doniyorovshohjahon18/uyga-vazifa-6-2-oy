#include <stdio.h>
#include <string.h>

int main(void)
{
    char game1[256];
    char game2[256];

    printf("Birinchi o'yin nomini kiriting: ");
    if (fgets(game1, sizeof(game1), stdin) == NULL) {
        return 1;
    }
    game1[strcspn(game1, "\n")] = '\0';

    printf("Ikkinchi o'yin nomini kiriting: ");
    if (fgets(game2, sizeof(game2), stdin) == NULL) {
        return 1;
    }
    game2[strcspn(game2, "\n")] = '\0';

    if (strcmp(game1, game2) == 0) {
        printf("O'yin nomlari bir xil\n");
    } else {
        printf("O'yin nomlari har xil\n");
    }

    return 0;
}
