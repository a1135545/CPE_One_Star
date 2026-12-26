#include <stdio.h>
#include <string.h>

int main(void) {
    int max_x, max_y;
    if (scanf("%d %d", &max_x, &max_y) != 2) {
        return 0;
    }

    int scent[55][55] = { 0 };
    const char dirs[] = "NESW";
    const int dx[] = { 0, 1, 0, -1 };
    const int dy[] = { 1, 0, -1, 0 };

    int x, y;
    char dir_ch;
    while (scanf("%d %d %c", &x, &y, &dir_ch) == 3) {
        char cmd[105];
        if (scanf("%104s", cmd) != 1) {
            break;
        }

        int dir = 0;
        for (int i = 0; i < 4; i++) {
            if (dirs[i] == dir_ch) {
                dir = i;
                break;
            }
        }

        int lost = 0;
        int len = (int)strlen(cmd);
        for (int i = 0; i < len; i++) {
            if (cmd[i] == 'L') {
                dir = (dir + 3) % 4;
            }
            else if (cmd[i] == 'R') {
                dir = (dir + 1) % 4;
            }
            else if (cmd[i] == 'F') {
                int nx = x + dx[dir];
                int ny = y + dy[dir];
                if (nx < 0 || nx > max_x || ny < 0 || ny > max_y) {
                    if (!scent[x][y]) {
                        scent[x][y] = 1;
                        lost = 1;
                        break;
                    }
                }
                else {
                    x = nx;
                    y = ny;
                }
            }
        }

        if (lost) {
            printf("%d %d %c LOST\n", x, y, dirs[dir]);
        }
        else {
            printf("%d %d %c\n", x, y, dirs[dir]);
        }
    }

    return 0;
}