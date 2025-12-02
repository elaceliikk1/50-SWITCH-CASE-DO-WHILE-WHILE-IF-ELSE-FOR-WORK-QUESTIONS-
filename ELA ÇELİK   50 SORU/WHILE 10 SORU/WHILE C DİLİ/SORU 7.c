#include <stdio.h>

int main() {
   
    int i=40;

    while(i>0) {
        
        if (i%5==0) {
            printf("Sonuc:%d", i);
            break;
        }
        
        i++;
    }

    
    
    return 0;
}
