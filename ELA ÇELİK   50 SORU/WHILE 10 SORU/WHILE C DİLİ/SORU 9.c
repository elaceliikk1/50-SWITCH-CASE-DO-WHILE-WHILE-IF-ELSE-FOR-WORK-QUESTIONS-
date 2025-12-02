#include <stdio.h>

int main() {
   
   int sayi;

    printf("Pozitif sayilar giriniz:\n");
    scanf("%d", &sayi);

    while (sayi!=0) {          
        printf("Girdiğiniz sayi:%d\n", sayi);
        scanf("%d", &sayi);      
    }

    printf("Program sonlandi.\n");
    
    

    return 0;
}
