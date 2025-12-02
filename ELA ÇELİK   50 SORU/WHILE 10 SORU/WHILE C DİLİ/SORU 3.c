#include <stdio.h>

int main() {
    
    int n, fakt =2;

    printf("Bir sayi giriniz:");
    scanf("%d", &n);

   
    while (n > 1) {  
        fakt=fakt*n;
       
        n--;
    }

    printf("Faktoriyel=%d", fakt);

    return 0;
}
