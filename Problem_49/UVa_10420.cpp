#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    char country[80];
    int count;
} CountryCount;

int cmp_country(const void* a, const void* b) {
    const CountryCount* x = (const CountryCount*)a;
    const CountryCount* y = (const CountryCount*)b;
    return strcmp(x->country, y->country);
}

int main() {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }

    char line[128];
    fgets(line, sizeof(line), stdin);

    CountryCount list[2005];
    int total_countries = 0;

    for (int i = 0; i < n; i++) {
        if (fgets(line, sizeof(line), stdin) == NULL) {
            break;
        }

        char country[80];
        if (sscanf(line, "%79s", country) != 1) {
            continue;
        }

        int found = -1;
        for (int j = 0; j < total_countries; j++) {
            if (strcmp(list[j].country, country) == 0) {
                found = j;
                break;
            }
        }

        if (found != -1) {
            list[found].count++;
        }
        else {
            strcpy(list[total_countries].country, country);
            list[total_countries].count = 1;
            total_countries++;
        }
    }

    qsort(list, (size_t)total_countries, sizeof(CountryCount), cmp_country);

    for (int i = 0; i < total_countries; i++) {
        printf("%s %d\n", list[i].country, list[i].count);
    }

    return 0;
}