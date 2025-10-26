#include <stdio.h>

int main() {
    unsigned int x = 0x12345678; // 示例值，十六进制便于观察字节
    printf("原数: %#X\n", x);
    
    // （1）最高有效字节不变，其余为0
    unsigned int res1 = (x >> ((sizeof(x) - 1) * 8)) << ((sizeof(x) - 1) * 8);
    printf("（1）结果: %#X\n", res1);
    
    // （2）最低有效字节不变，其余为0
    unsigned int res2 = (x << ((sizeof(x) - 1) * 8)) >> ((sizeof(x) - 1) * 8);
    printf("（2）结果: %#X\n", res2);
    
    // （3）最低有效字节为0，其余取反
    unsigned int res3 = ~(x & ~0xFF);
    printf("（3）结果: %#X\n", res3);
    
    // （4）最低有效字节全1，其余不变
    unsigned int res4 = x | 0xFF;
    printf("（4）结果: %#X\n", res4);
    
    return 0;
}
