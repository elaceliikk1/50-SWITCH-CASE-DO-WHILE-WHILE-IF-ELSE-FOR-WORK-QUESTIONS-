#include <stdio.h>

int main() {
    
    int sifre;

    while (1) {
        printf("sifreyi giriniz:");
        scanf("%d", &sifre);

       
        if (sifre==1134) {
            printf("Giris basarili\n");
            break;
        }

        
        printf("Yanlis  sifre, tekrar deneyiniz\n");
    }

   
   
    return 0;
}
