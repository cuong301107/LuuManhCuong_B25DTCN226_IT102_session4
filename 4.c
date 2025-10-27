#include<stdio.h>
int main(int argc, char const *argv[])
{
    int so ;
    print("nhap so thang trong nam");
    scanf("%d", &so);
    if ( so == 1 || so == 3 || so == 5 || so == 7 || so == 8 || so == 10 || so == 12 )
    {
        printf("thang %d co 31 ngay", so);
    }else if ( so == 4 || so == 6 || so == 9 || so == 11 ){
        printf("thang %d co 30 ngay", so);
    }else if ( so == 2 ) {
        printf("thang %d co 28 hoac 29 ngay", so);
    }else {
        printf("so ban vua nhap khong phai la thang trong nam");
    }

    return 0;
}
