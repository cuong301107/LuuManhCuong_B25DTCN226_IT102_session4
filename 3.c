#include<stdio.h>
int main(int argc, char const *argv[])
{
    int so;
    printf("nhập một số nguyên bất kì:");
    scanf( "%d", &so);
    if ( so %3 == 0 )
    {
        printf("số bạn vừa nhập là số chia hết cho 3");
    } 
    else if ( so %5 == 0)
    {  
         printf("số bạn vừa nhập là số chia hết cho 5");
    }
    else if (so %3== 0 && so %5 ==0){
        printf("số bạn vừa nhập là số chia hết cho 15");
    }
    else {
        printf("số bạn vừa nhập là số không chia hết cho 3 và 5");
    }
    return 0;
}
