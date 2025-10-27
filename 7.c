#include<stdio.h>
int main(int argc, char const *argv[])
{
    int nam;
    printf("nhap so nam:");
    scanf("%d", &nam);
    if ( nam < 0 || nam > 2025)
    {
        printf("nam ban vua nhap khong hop le");
    }else if ((nam % 4 == 0 && nam %  100 != 0)|| nam % 400 == 0) {
        printf("nam %d la nam nhuan", nam);
    }else
    {
        printf("nam %d khong phai la nam nhuan", nam);
    }
    return 0;
}
