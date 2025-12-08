#include <stdio.h>

int main() {
    int dizi[3] = {5,7,9},sum=0,i=0;
 
    while(i<3) {
        sum+=dizi[i];
        i++;
    }
    printf("Toplam: %d", sum);
    
    
    return 0;
}