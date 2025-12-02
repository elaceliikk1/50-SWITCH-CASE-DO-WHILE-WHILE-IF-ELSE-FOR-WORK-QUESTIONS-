#include <stdio.h>

int main() {
   
    int sayi;
    printf("Hangi sayinin bolenlerini bulalim: ");
    scanf("%d", &sayi);

    printf("%d sayisinin tam bolenleri: ", sayi);

    for (int i = 1; i <= sayi; i++) {
        
        
        if (sayi % i == 0) {
            printf("%d ", i);
        }
    }

   
   
    return 0;
}