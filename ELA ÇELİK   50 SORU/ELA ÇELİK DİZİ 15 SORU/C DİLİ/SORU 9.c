#include <stdio.h>

int main() {
    
    int dizi[5] ={1,2,3,4,5},adet=0;
   
    for(int i=0;i<5;i++) {
        if(dizi[i]%2==0) adet++;
    }
    printf("Cift sayi adedi: %d", adet);
   
   
    return 0;
}