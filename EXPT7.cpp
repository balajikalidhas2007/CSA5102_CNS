
#include <stdio.h>
#include <string.h>

int main()
{
    char cipher[1000];
    char key[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    char value[] = "QWERTYUIOPASDFGHJKLZXCVBNM";
    int i, j;

    printf("Enter ciphertext: ");
    fgets(cipher, sizeof(cipher), stdin);

    printf("Decrypted text: ");

    for (i = 0; cipher[i] != '\0'; i++)
    {
        if (cipher[i] >= 'A' && cipher[i] <= 'Z')
        {
            for (j = 0; j < 26; j++)
            {
                if (cipher[i] == value[j])
                {
                    printf("%c", key[j]);
                    break;
                }
            }
        }
        else
        {
            printf("%c", cipher[i]);
        }
    }

    return 0;
}

