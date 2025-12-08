#include <stdio.h>

int main() {
   
    int notlar[4] = {30,40,50,60};
   
    for(int i=0;i<4;i++) {
        if(notlar[i]>=50) {
            printf("%d: Gecti\n", notlar[i]);
        } 
        else {
            printf("%d: Kaldi\n", notlar[i]);
        }
    }
   
   
    return 0;
}