#include <stdio.h>

void printHead(int w);
void printBody(int w, int h);

void printHead(int w) {
    for (int i = 0; i < w; i++) {
        printf("* ");
    }
    printf("\n");
}

void printBody(int w, int h) {
    for (int i = 0; i < h - 2; i++) {
        printf("* ");
        for (int j = 0; j < w - 2; j++) {
            printf("  ");
        }
        if (w > 1)
            printf("*");
        printf("\n");
    }
}

int main() {
    int width, height;
    scanf("%d %d", &width, &height);

    printHead(width);
    printBody(width, height);
    printHead(width);

    return 0;
}


