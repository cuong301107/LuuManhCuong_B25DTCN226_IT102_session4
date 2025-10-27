#include <stdio.h>

int main() {
    int a, b, c;
    printf("Nhap a: ");
    scanf("%d", &a);
    printf("Nhap b: ");
    scanf("%d", &b);
    printf("Nhap c: ");
    scanf("%d", &c);
    if (a <= b && b <= c) {
        printf("Thu tu tang dan: %d %d %d\n", a, b, c);
    } else if (a <= c && c <= b) {
        printf("Thu tu tang dan: %d %d %d\n", a, c, b);
    } else if (b <= a && a <= c) {
        printf("Thu tu tang dan: %d %d %d\n", b, a, c);
    } else if (b <= c && c <= a) {
        printf("Thu tu tang dan: %d %d %d\n", b, c, a);
    } else if (c <= a && a <= b) {
        printf("Thu tu tang dan: %d %d %d\n", c, a, b);
    } else {
        printf("Thu tu tang dan: %d %d %d\n", c, b, a);
    }
    return 0;
}