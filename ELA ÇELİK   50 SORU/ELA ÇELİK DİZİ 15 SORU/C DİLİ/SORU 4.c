#include <stdio.h>

int main() {
    
    int notlar[4] = {30,40,50,60};
    float toplam = 0;
    
    for(int i = 0; i < 4; i++) toplam += notlar[i];
    printf("Ortalama: %.2f", toplam / 4);
   
   
    return 0;
}