
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char text[100], key[27];
    int i, j, valid;

    printf("Enter plaintext: ");
    fgets(text, sizeof(text), stdin);

    printf("Enter substitution key: ");
    scanf("%26s", key);

    if (strlen(key) != 26) {
        printf("Key must contain 26 letters");
        return 0;
    }

    for (i = 0; i < 26; i++) {
        key[i] = toupper(key[i]);

        if (!isalpha(key[i])) {
            printf("Invalid key");
            return 0;
        }

        for (j = 0; j < i; j++) {
            if (key[i] == key[j]) {
                printf("Duplicate letters in key");
                return 0;
            }
        }
    }

    for (i = 0; text[i] != '\0'; i++) {
        if (isupper(text[i])) {
            text[i] = key[text[i] - 'A'];
        }
        else if (islower(text[i])) {
            text[i] = tolower(key[text[i] - 'a']);
        }
    }

    printf("Encrypted text: %s", text);

    return 0;
}

