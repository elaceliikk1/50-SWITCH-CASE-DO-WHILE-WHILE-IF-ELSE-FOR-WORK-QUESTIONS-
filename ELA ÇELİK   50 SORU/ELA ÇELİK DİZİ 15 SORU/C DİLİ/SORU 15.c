#include <stdio.h>

int main() {
    
    int puanlar[5] = {50, 60, 90, 200, 80};
    
    for(int i=0; i< 5;i++) {
        if(puanlar[i]<75) {
            puanlar[i] = 0;
        } 
        
        printf("%d ", puanlar[i]);
    }
   
   
    return 0;
}