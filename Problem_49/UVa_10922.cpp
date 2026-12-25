#include <stdio.h>
#include <string.h>

int digit_sum_int(int n) {
    int s = 0;
    while (n > 0) {
        s += n % 10;
        n /= 10;
    }
    return s;
}

int main() {
    char num[1005];

    while (scanf("%1004s", num) == 1) {
        if (strcmp(num, "0") == 0) {
            break;
        }

        int sum = 0;
        for (int i = 0; num[i] != '\0'; i++) {
            sum += num[i] - '0';
        }

        if (sum % 9 != 0) {
            printf("%s is not a multiple of 9.\n", num);
        }
        else {
            int degree = 1;
            while (sum > 9) {
                sum = digit_sum_int(sum);
                degree++;
            }
            printf("%s is a multiple of 9 and has 9-degree %d.\n", num, degree);
        }
    }

    return 0;
}
