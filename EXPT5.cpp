
#include <stdio.h>
#include <string.h>

int main()
{
    int a, b, i, p, c;
    char text[100];

    printf("Enter a: ");
    scanf("%d", &a);

    printf("Enter b: ");
    scanf("%d", &b);

    if (a % 2 == 0 || a % 13 == 0)
    {
        printf("Invalid value of a");
        return 0;
    }

    printf("Enter plaintext: ");
    scanf("%s", text);

    for (i = 0; text[i] != '\0'; i++)
    {
        p = text[i] - 'A';
        c = (a * p + b) % 26;
        printf("%c", c + 'A');
    }

    return 0;
}

