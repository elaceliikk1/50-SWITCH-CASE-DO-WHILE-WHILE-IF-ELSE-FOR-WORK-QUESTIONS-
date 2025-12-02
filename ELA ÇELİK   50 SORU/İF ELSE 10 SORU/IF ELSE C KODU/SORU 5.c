#include<stdio.h>

int main () {

    int a;
    int b;

    printf(" 1.sayiyi giriniz:");
    scanf("%d", &a);
    
    printf("2.sayiyi giriniz:");
    scanf("%d", &b);

    if(a%b==0) {
        printf("a sayisi,b sayisina tam bolunuyor:");

    }

    
    else {
        printf("a sayisi,b sayisina tam bolunmuyor:");
        
    }

    

    return 0;

}