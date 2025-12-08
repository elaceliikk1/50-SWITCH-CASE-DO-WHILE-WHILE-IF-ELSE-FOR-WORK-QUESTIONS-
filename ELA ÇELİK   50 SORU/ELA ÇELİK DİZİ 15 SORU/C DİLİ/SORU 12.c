#include <stdio.h>

int main() {
    
    int dizi[3] = {10, 20, 30},secim;
    
    printf("1-Yazdir:");
    scanf("%d", &secim);
    
    printf("2-Yazdir:");
    scanf("%d", &secim);

    switch(secim) {
        case 1:
            printf("%d %d %d", dizi[0],dizi[1],dizi[2]);
            break;
        case 2:
            printf("Toplam: %d", dizi[0]+dizi[1]+dizi[2]);
            break;
    }
   
   
    return 0;
}