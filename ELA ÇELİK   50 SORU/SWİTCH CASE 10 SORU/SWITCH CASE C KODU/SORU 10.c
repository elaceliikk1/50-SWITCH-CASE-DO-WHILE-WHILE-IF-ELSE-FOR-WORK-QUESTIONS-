#include<stdio.h>

int main() {

    int secim;

    printf("1:ogrenci ekle\n2:ders ekle\n3:not gir\n4:cikis\n");
    scanf("%d", &secim);

    switch(secim) {

        case 1:
            printf("ogrenci ekleme islemi secildi.\n");
            break;
             
        case 2:
            printf("ders ekleme islemi secildi.\n");
            break;

        case3:
            printf("not girme islemi secildi.\n");
            break;

        case 4:
            printf("cikis islemi secildi.\n");
            break;

        default:
            printf("gecersiz secim yaptiniz.\n");
            break;

    }


    return 0;
    
}