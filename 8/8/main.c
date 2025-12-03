#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int freq[13] = { 0 };
    int i, d1, d2;

    srand(time(NULL));

    for (i = 0; i < 36000; i++) {
        d1 = rand() % 6 + 1;
        d2 = rand() % 6 + 1;
        freq[d1 + d2]++;
    }

    printf("Sum\tFrequency\n");
    for (i = 2; i <= 12; i++) {
        printf("%d\t%d\n", i, freq[i]);
    }

    return 0;
}
