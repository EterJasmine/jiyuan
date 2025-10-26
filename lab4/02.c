#include <stdio.h>

typedef unsigned char *byte_pointer;

void show_bytes(byte_pointer start, int len) {
    int i;
    for (i = 0; i < len; i++)
        printf(" %.2x", start[i]); 
    printf("\n");
}

int main() {
    int val = 0x12345678;
    show_bytes((byte_pointer)&val, sizeof(int)); 
    return 0;
}