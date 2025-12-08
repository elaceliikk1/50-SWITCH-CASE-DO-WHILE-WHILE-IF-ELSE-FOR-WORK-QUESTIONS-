#include <stdio.h>

int main() {
    
    int sayilar[4] = {-3,7,-2,5};
    
    for(int i=0;i<4;i++) {
        if(sayilar[i] >= 0) {
            printf("%d Pozitif\n", sayilar[i]);
        } 
        else {
            printf("%d Negatif\n", sayilar[i]);
        }
    }
    return 0;
}