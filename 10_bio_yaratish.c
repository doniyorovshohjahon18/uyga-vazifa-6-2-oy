#include <stdio.h>
#include <string.h>

int main(void)
{
    char name[100];
    char hobby[100];
    char bio[256];

    printf("Ismingizni kiriting: ");
    if (fgets(name, sizeof(name), stdin) == NULL) {
        return 1;
    }
    name[strcspn(name, "\n")] = '\0';

    printf("Sevimli mashg'ulotingizni kiriting: ");
    if (fgets(hobby, sizeof(hobby), stdin) == NULL) {
        return 1;
    }
    hobby[strcspn(hobby, "\n")] = '\0';

    strcpy(bio, "Salom! Mening ismim ");
    strcat(bio, name);
    strcat(bio, ". Men ");
    strcat(bio, hobby);
    strcat(bio, " yoqtiraman.");

    printf("%s\n", bio);
    return 0;
}
