#include <stdio.h>

int main() {
   
    int dizi[5] = {1, 2, 3, 4, 5},toplam = 0;
   
    for(int i = 0; i < 5; i++) {
        toplam+=dizi[i];
    }
    printf("Toplam: %d", toplam);
    
    
    return 0;
}