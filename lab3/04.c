#include <stdio.h>

void print_hex_int(int x) {
    printf("int x = -32768 的十六进制机器数: 0x%X\n", x);
}

void print_hex_short(short y) {
    printf("short y = 522 的十六进制机器数: 0x%X\n", y);
}

void print_hex_unsigned(unsigned z) {
    printf("unsigned z = 65530 的十六进制机器数: 0x%X\n", z);
}

void print_hex_char(char c) {
    printf("char c = '@' 的十六进制机器数: 0x%X\n", c);
}

void print_hex_float(float a) {
    unsigned int *p = (unsigned int *)&a;
    printf("float a = -1.1 的十六进制机器数: 0x%X\n", *p);
}

void print_hex_double(double b) {
    unsigned long long *p = (unsigned long long *)&b;
    printf("double b = 10.5 的十六进制机器数: 0x%llX\n", *p);
}

int main() {
    int x = -32768;
    short y = 522;
    unsigned z = 65530;
    char c = '@';
    float a = -1.1;
    double b = 10.5;

    print_hex_int(x);
    print_hex_short(y);
    print_hex_unsigned(z);
    print_hex_char(c);
    print_hex_float(a);
    print_hex_double(b);

    return 0;
}