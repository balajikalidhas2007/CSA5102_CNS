
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char text[100], key[100];
    int i, j = 0, k;

    printf("Enter plaintext: ");
    fgets(text, sizeof(text), stdin);

    printf("Enter key: ");
    scanf("%99s", key);

    for (i = 0; key[i] != '\0'; i++) {
        if (!isalpha(key[i])) {
            printf("Invalid key");
            return 0;
        }
        key[i] = toupper(key[i]);
    }

    for (i = 0; text[i] != '\0'; i++) {
        if (isalpha(text[i])) {
            k = key[j % strlen(key)] - 'A';

            if (isupper(text[i])) {
                text[i] = (text[i] - 'A' + k) % 26 + 'A';
            }
            else {
                text[i] = (text[i] - 'a' + k) % 26 + 'a';
            }

            j++;
        }
    }

    printf("Encrypted text: %s", text);

    return 0;
}

