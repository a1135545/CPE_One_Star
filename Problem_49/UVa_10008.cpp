#include <stdio.h>
#include <ctype.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }

    int ch;
    while ((ch = getchar()) != EOF && ch != '\n') {
    }

    int freq[26] = { 0 };
    char line[10005];

    for (int i = 0; i < n; i++) {
        if (fgets(line, sizeof(line), stdin) == NULL) {
            break;
        }
        for (int j = 0; line[j] != '\0'; j++) {
            unsigned char c = (unsigned char)line[j];
            if (isalpha(c)) {
                freq[toupper(c) - 'A']++;
            }
        }
    }

    while (1) {
        int max_cnt = 0;
        int best = -1;
        for (int i = 0; i < 26; i++) {
            if (freq[i] > max_cnt) {
                max_cnt = freq[i];
                best = i;
            }
        }
        if (best == -1) {
            break;
        }
        printf("%c %d\n", 'A' + best, max_cnt);
        freq[best] = 0;
    }

    return 0;
}