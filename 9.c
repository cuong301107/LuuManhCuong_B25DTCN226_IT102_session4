#include <stdio.h>

int main() {
    int ngay, thang, nam;
    printf("Nhap ngay: ");
    scanf("%d", &ngay);
    printf("Nhap thang: ");
    scanf("%d", &thang);
    printf("Nhap nam: ");
    scanf("%d", &nam);

    int hopLe = 1;

    if (thang < 1 || thang > 12) {
        hopLe = 0;
    } else {
        if (thang == 1 || thang == 3 || thang == 5 || thang == 7 || thang == 8 || thang == 10 || thang == 12) {
            if (ngay < 1 || ngay > 31) hopLe = 0;
        } else if (thang == 4 || thang == 6 || thang == 9 || thang == 11) {
            if (ngay < 1 || ngay > 30) hopLe = 0;
        } else if (thang == 2) {
            if ((nam % 4 == 0 && nam % 100 != 0) || (nam % 400 == 0)) {
                if (ngay < 1 || ngay > 29) hopLe = 0;
            } else {
                if (ngay < 1 || ngay > 28) hopLe = 0;
            }
        }
    }
    
    if (hopLe) {
        printf("Ngay thang nam hop le\n");
    } else {
        printf("Ngay thang nam khong hop le\n");
    }

    return 0;
}