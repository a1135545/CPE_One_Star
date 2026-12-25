#include <stdio.h>
#include <ctype.h>

char decode_char(char ch) {
    if (ch == ' ' || ch == '\t' || ch == '\r' || ch == '\n') {
        return ch;
    }

    unsigned char c = (unsigned char)tolower((unsigned char)ch);

    const char* rows[] = {
        "`1234567890-=",
        "qwertyuiop[]\\",
        "asdfghjkl;'",
        "zxcvbnm,./"
    };

    for (int r = 0; r < 4; r++) {
        const char* row = rows[r];
        for (int i = 0; row[i] != '\0'; i++) {
            if ((unsigned char)row[i] == c) {
                if (i >= 2) {
                    return row[i - 2];
                }
                return ch;
            }
        }
    }

    return ch;
}

int main() {
    int ch;
    while ((ch = getchar()) != EOF) {
        putchar(decode_char((char)ch));
    }
    return 0;
}
