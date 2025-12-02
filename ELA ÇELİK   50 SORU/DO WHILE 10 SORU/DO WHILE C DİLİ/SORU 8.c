#include <stdio.h>

int main() {
    
    int dogruPin=1352,girilenPin;

    do {
        printf("Lutfen 4 haneli PIN kodunu giriniz:");
        scanf("%d", &girilenPin);

        if(girilenPin!=dogruPin) {
            printf("Hatali PIN, Tekrar deneyiniz.\n");
        }

    } while(girilenPin!=dogruPin);

    printf("Giris Basarili");
   
   
   
    return 0;
}