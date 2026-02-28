#include <stdio.h>

long convert(long h, long m, long s);

int main() {
    long h, m, s;
    long totalSeconds;

    printf("Enter hours: ");
    scanf("%ld", &h);

    printf("Enter minutes: ");
    scanf("%ld", &m);

    printf("Enter seconds: ");
    scanf("%ld", &s);

    totalSeconds = convert(h, m, s);

    printf("Total seconds = %ld\n", totalSeconds);

    return 0;
}

long convert(long h, long m, long s) {
    return (h * 3600) + (m * 60) + s;
}

