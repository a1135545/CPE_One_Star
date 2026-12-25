#include <stdio.h>
#include <string.h>

int main() {
    char a[1005], b[1005];

    while (fgets(a, sizeof(a), stdin) != NULL) {
        if (fgets(b, sizeof(b), stdin) == NULL) {
            break;
        }

        a[strcspn(a, "\r\n")] = '\0';
        b[strcspn(b, "\r\n")] = '\0';

        int countA[26] = { 0 };
        int countB[26] = { 0 };

        for (int i = 0; a[i] != '\0'; i++) {
            if (a[i] >= 'a' && a[i] <= 'z') {
                countA[a[i] - 'a']++;
            }
        }

        for (int i = 0; b[i] != '\0'; i++) {
            if (b[i] >= 'a' && b[i] <= 'z') {
                countB[b[i] - 'a']++;
            }
        }

        for (int i = 0; i < 26; i++) {
            int min_count = (countA[i] < countB[i]) ? countA[i] : countB[i];
            for (int j = 0; j < min_count; j++) {
                putchar('a' + i);
            }
        }
        putchar('\n');
    }

    return 0;
}
