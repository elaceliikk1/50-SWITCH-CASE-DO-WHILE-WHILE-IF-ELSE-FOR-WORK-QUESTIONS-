#include <stdio.h>

int main() {
    
    int sayi;

    do {
        printf("Lutfen pozitif bir sayi giriniz:");
        scanf("%d", &sayi);
    } 
    while(sayi<=0); 
    
    printf("Girdiginiz sayi pozitif:%d", sayi);
    
    
    
    return 0;
}