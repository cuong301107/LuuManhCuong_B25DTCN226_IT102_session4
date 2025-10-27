#include<stdio.h>
// tổng 2 cạnh lớn hơn cạnh còn lại
int main(int argc, char const *argv[])
{
    int a, b, c;
    printf("nhap  so nguyen a: ");
    scanf("%d", &a);
    printf("nhap  so nguyen b: ");
    scanf("%d", &b);
    printf("nhap  so nguyen c: ");
    scanf("%d", &c);
    if (a > 0 && b > 0 && c > 0 && a + b > c && a + c > b && b + c > a) {
        printf("La 3 canh tam giac\n");
    } else {
        printf("Khong phai 3 canh tam giac\n");
    }
    return 0;
}
