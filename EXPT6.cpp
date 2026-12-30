
#include <stdio.h>
#include <string.h>

int main()
{
    char text[500];
    int freq[26] = {0};
    int a, b, i, c, p;
    int inv, j;

    printf("Enter ciphertext: ");
    scanf("%s", text);

    for (i = 0; text[i] != '\0'; i++)
        freq[text[i] - 'A']++;

    printf("\nPossible decrypted messages:\n");

    for (a = 1; a < 26; a++)
    {
        if (a % 2 == 0 || a % 13 == 0)
            continue;

        for (inv = 1; inv < 26; inv++)
        {
            if ((a * inv) % 26 == 1)
                break;
        }

        for (b = 0; b < 26; b++)
        {
            printf("\na=%d b=%d : ", a, b);

            for (i = 0; text[i] != '\0'; i++)
            {
                c = text[i] - 'A';
                p = (inv * (c - b + 26)) % 26;
                printf("%c", p + 'A');
            }
        }
    }

    return 0;
}

