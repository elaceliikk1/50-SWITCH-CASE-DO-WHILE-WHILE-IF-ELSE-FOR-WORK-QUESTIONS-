#include <stdio.h>

int main() {
   
    int sayi,toplam = 0;

    while(1) {  
        
        printf("sayi giriniz:");
        scanf("%d", &sayi);

        if (sayi==0)
            break;  

        toplam+=sayi;
    }

    printf("Toplam = %d",toplam);

    
    return 0;
}
