#include<stdio.h>
int main(int argc, char const *argv[])
{
    int so_dien, so_moi, so_cu, so_tien;
    printf("nhap so dien tieu thu dau thang:");
    scanf("%d", &so_cu);
    printf("nhap so dien tieu thu cuoi thang:");
    scanf("%d", &so_moi);
    so_dien = so_moi - so_cu;
    scanf("%d", &so_dien);
    printf("so dien tieu thu trong thang la: %d", so_dien);
    if ( so_dien < 0 )
    {
        printf("so dien ban vua nhap khong hop le");
    }else if ( 0<= so_dien <=50 )
    {printf("so tien dien phai tra la: %d VND", so_dien * 10000);
    }else if ( 50 <= so_dien <=100)
    {  
        printf("so tien dien phai tra la: %d VND", (50 * 10000) + (so_dien - 50) * 15000);
    }else if ( 100 <= so_dien <=150)
    {
        printf("so tien dien phai tra la: %d VND", (50 * 10000) + (so_dien - 50) * 15000 + (so_dien - 100) * 20000 + (so_dien - 150) * 25000);
    } 
    else {
        printf("so tien dien phai tra la: %d VND", (50 * 10000) + (so_dien - 50) * 15000 + (so_dien - 100) * 20000 + (so_dien - 150) * 25000 + (so_dien - 200) * 30000);
    }
    return 0;
}
