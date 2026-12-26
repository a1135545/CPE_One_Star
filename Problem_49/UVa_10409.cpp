#include <stdio.h>
#include <string.h>

int main() {
    int n;

    while (scanf("%d", &n) == 1 && n != 0) {
        int top = 1;
        int bottom = 6;
        int north = 2;
        int south = 5;
        int west = 3;
        int east = 4;

        char cmd[16];
        for (int i = 0; i < n; i++) {
            scanf("%15s", cmd);

            if (strcmp(cmd, "north") == 0) {
                int old_top = top;
                top = south;
                south = bottom;
                bottom = north;
                north = old_top;
            }
            else if (strcmp(cmd, "south") == 0) {
                int old_top = top;
                top = north;
                north = bottom;
                bottom = south;
                south = old_top;
            }
            else if (strcmp(cmd, "east") == 0) {
                int old_top = top;
                top = west;
                west = bottom;
                bottom = east;
                east = old_top;
            }
            else if (strcmp(cmd, "west") == 0) {
                int old_top = top;
                top = east;
                east = bottom;
                bottom = west;
                west = old_top;
            }
        }

        printf("%d\n", top);
    }

    return 0;
}