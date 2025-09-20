#include <stdio.h>
 
    int main() {
    char c = 128;
    if (c < 0) {
        printf("signed char\n");
    } else {
        printf("unsigned char\n");
    }
        printf("Programm finished\n");
        printf("char: %zu байт(а)\n", sizeof(char));
    return 0;
}
