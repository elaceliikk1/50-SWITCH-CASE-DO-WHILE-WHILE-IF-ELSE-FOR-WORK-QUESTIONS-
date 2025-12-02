#include<stdio.h>

int main() {

    int islem;

    printf("bir islem seciniz (1-3):");
    scanf("%d", &islem);

    switch(islem) {

        case 1:
            printf("pasaport yenileme suresi:5 gun\n");
            break;

        case 2:
            printf("pasaport vasvuru sureci:8 gun\n");
            break;

        case 3:
            printf("pasaport ucreti:125 TL\n");
            break;

        default:
            printf("gecersiz islem\n");
            break;

    }


    return 0;






}