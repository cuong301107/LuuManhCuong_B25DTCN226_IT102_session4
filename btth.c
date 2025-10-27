#include<stdio.h>
int main(int argc, char const *argv[])
{
    int namsinh, tuoi;
    float diemTB;
    printf("Nhap nam sinh: ");
    scanf("%d", &namsinh);
    printf("Nhap diem trung binh: ");
    scanf("%f", &diemTB);
    tuoi = 2025 - namsinh;
    if (tuoi >= 18 && tuoi <125 ){
        if (diemTB > 0 && diemTB <= 6.5) {
            printf("Xep loai yeu");
        } else if (diemTB > 5.0 && diemTB <= 6.5) {
            printf("Xep loai trung binh");
        } else if (diemTB > 6.5 && diemTB <= 7.5) {
            printf("Xep loai kha");
        } else if (diemTB > 7.5 && diemTB <= 9.0) {
            printf("Xep loai gioi");
        } else if (diemTB > 9.0 && diemTB <= 10.0) {
            printf("Xep loai xuat sac");
        } else {
            printf("Diem trung binh khong hop le");
        }
    } else {
        printf("Tuoi khong hop le");
    }
}
