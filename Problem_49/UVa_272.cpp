#include <stdio.h>

int main() {
    char ch;
    int is_open = 1;

    while (scanf("%c", &ch) == 1) {
        if (ch == '"') {
            if (is_open) {
                printf("``");
            }
            else {
                printf("''");
            }
            is_open = !is_open;
        }
        else {
            printf("%c", ch);
        }
    }

    return 0;
}
