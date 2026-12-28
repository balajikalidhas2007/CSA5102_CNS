
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char key[100], text[200], matrix[5][5];
    char temp[200], a, b, filler;
    int used[26] = {0};
    int i, j, k = 0, n = 0;
    int r1, c1, r2, c2;

    printf("Enter keyword: ");
    scanf("%99s", key);

    printf("Enter plaintext: ");
    scanf("%199s", text);

    // Create 5x5 matrix using keyword
    for (i = 0; key[i] != '\0'; i++) {
        a = toupper(key[i]);

        if (!isalpha(a))
            continue;

        if (a == 'J')
            a = 'I';

        if (!used[a - 'A']) {
            matrix[k / 5][k % 5] = a;
            used[a - 'A'] = 1;
            k++;
        }
    }

    // Fill remaining alphabets
    for (i = 0; i < 26; i++) {
        if (i == 9)
            continue;

        if (!used[i]) {
            matrix[k / 5][k % 5] = 'A' + i;
            k++;
        }
    }

    // Prepare plaintext
    for (i = 0; text[i] != '\0'; i++) {
        a = toupper(text[i]);

        if (isalpha(a)) {
            if (a == 'J')
                a = 'I';

            temp[n++] = a;
        }
    }
    temp[n] = '\0';

    // Encrypt letter pairs
    printf("Encrypted text: ");

    for (i = 0; i < n; ) {
        a = temp[i];

        if (i + 1 >= n) {
            b = 'X';
            i++;
        }
        else if (temp[i] == temp[i + 1]) {
            b = (a == 'X') ? 'Q' : 'X';
            i++;
        }
        else {
            b = temp[i + 1];
            i += 2;
        }

        // Find positions
        for (j = 0; j < 25; j++) {
            if (matrix[j / 5][j % 5] == a) {
                r1 = j / 5;
                c1 = j % 5;
            }
            if (matrix[j / 5][j % 5] == b) {
                r2 = j / 5;
                c2 = j % 5;
            }
        }

        // Same row
        if (r1 == r2) {
            c1 = (c1 + 1) % 5;
            c2 = (c2 + 1) % 5;
        }
        // Same column
        else if (c1 == c2) {
            r1 = (r1 + 1) % 5;
            r2 = (r2 + 1) % 5;
        }
        // Rectangle rule
        else {
            int t = c1;
            c1 = c2;
            c2 = t;
        }

        printf("%c%c", matrix[r1][c1],
                        matrix[r2][c2]);
    }

    return 0;
}

