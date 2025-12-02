#include <stdio.h>

int main() {
    
    int sayi,toplam = 0;

    do {
        printf("Bir sayi giriniz:");
        scanf("%d", &sayi);
        toplam+=sayi;
    } 
    while (sayi!=0);

    printf("Girdiginiz sayilarin toplami: %d", toplam);
    
    
    return 0;
}