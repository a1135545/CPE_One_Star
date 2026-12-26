#include <stdio.h>
#include <stdlib.h>

int M_val;

int compare(const void* a, const void* b) {
    int x = *(const int*)a;
    int y = *(const int*)b;

    int mod_x = x % M_val;
    int mod_y = y % M_val;

    if (mod_x != mod_y) {
        return (mod_x < mod_y) ? -1 : 1;
    }

    int is_odd_x = (x % 2 != 0);
    int is_odd_y = (y % 2 != 0);

    if (is_odd_x != is_odd_y) {
        return is_odd_x ? -1 : 1;
    }

    if (is_odd_x) {
        if (x != y) {
            return (x > y) ? -1 : 1;
        }
        return 0;
    }
    else {
        if (x != y) {
            return (x < y) ? -1 : 1;
        }
        return 0;
    }
}

int main() {
    int n, m;

    while (scanf("%d %d", &n, &m) == 2) {
        printf("%d %d\n", n, m);
        if (n == 0 && m == 0) {
            break;
        }

        int arr[10005];
        for (int i = 0; i < n; i++) {
            scanf("%d", &arr[i]);
        }

        M_val = m;
        qsort(arr, (size_t)n, sizeof(int), compare);

        for (int i = 0; i < n; i++) {
            printf("%d\n", arr[i]);
        }
    }

    return 0;
}