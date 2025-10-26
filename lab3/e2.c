#include <stdio.h>

int main() {
    int a = -1;
    unsigned int b = -1;
    
    printf("int类型的-1（十六进制）: 0x%X\n", a);
    printf("unsigned int类型的-1（十六进制）: 0x%X\n", b);
    printf("int类型的-1（十进制）: %d\n", a);
    printf("unsigned int类型的-1（十进制）: %u\n", b);

    return 0;
}