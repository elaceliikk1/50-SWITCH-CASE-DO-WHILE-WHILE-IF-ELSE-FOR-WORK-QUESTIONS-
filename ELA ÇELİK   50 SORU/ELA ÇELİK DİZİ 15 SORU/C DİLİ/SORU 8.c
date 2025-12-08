#include <stdio.h>

int main() {
    
    int dizi[5] = {5,10,15,20,25},aranansayi=20;
   
    for(int i=0;i<5;i++) {
        if(dizi[i]==aranansayi) {
            printf("Bulundu,  %d", i);
            return 0; 
        }
    }
    printf("Bulunamadi");
  
  
    return 0;
}