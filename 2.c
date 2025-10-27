#include<stdio.h>
int main(int argc, char const *argv[])
{
    int so;
    printf("nhap so nguyen bat ki:");
    scanf("%d", &so);
    if ( so %2 == 1 )
    {
        printf("so ban vua nhap la so le");
    } else
    {
        printf("so ban vua nhap la so chan");
    }
    return 0;
}

