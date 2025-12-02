#include<stdio.h>

int main() {

    int yas;

    printf("yasinizi giriniz:");
    scanf("%d", &yas);

    if(yas<18) {
        printf("bilet fiyati:10 TL\n");

    }
    else if(yas>18 && yas <65) {
        printf("bilet fiyati:25 TL\n");

    }

    else {
        printf("bilet fiyati:10 TL\n");

    }


    return 0;
}