#include <stdio.h>

long convert(long h, long m, long s);

int main() {
    long h, m, s;
    printf("Enter H M S: ");
    scanf("%ld %ld %ld", &h, &m, &s);

    printf("Total Seconds: %ld\n", convert(h, m, s));
    return 0;
}

long convert(long h, long m, long s) {
    return (h * 3600) + (m * 60) + s;
}