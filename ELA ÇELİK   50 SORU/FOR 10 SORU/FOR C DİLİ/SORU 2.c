#include<stdio.h>

int main() {

    int sayi, toplam=0;

    printf("bir sayi giriniz:");
    scanf("%d", &sayi);


for(int i=1;i<=sayi;i++) {
    toplam+= i;
}


printf("toplam=%d", toplam);


return 0;
}