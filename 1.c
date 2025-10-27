#include<stdio.h>
int main(int argc, char const *argv[])
{
    int so;
    printf("nhap so nguyen bat ki:");
    scanf("%d", &so);
    if (so > 1)
    {
        printf("so ban vua nhap la so duong");
    } else if (so == 0 )
    {
        printf("so ban vua nhap la so 0");
    }else
    {
        printf("so ban vua nhap la so am");
    }
    
    
    return 0;
}
