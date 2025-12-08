#include <stdio.h>

int main() {
   
    char harfler[4]={'a','e','l','r'};
    for(int i=0;i<4;i++) {
        
        switch(harfler[i]) {
            case 'a': 
            case 'e': 
            printf("%c: Sesli\n", harfler[i]);
            break;
           
            default:  printf("%c: Sessiz\n", harfler[i]);
            break;
        }
    }
    return 0;
}