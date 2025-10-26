#include <stdio.h>
// 打印单精度浮点数的IEEE754表示
void print_float_ieee754(float num) {
    // 使用指针转换来访问浮点数的二进制表示
    unsigned int *ptr = (unsigned int *)&num;
    unsigned int data = *ptr;
    // 符号位 (1位)
    printf("%d ", (data >> 31) & 1);
    // 指数位 (8位)
    for (int i = 30; i >= 23; i--) {
        printf("%d", (data >> i) & 1);
    }
    printf(" ");
    // 尾数位 (23位)
    for (int i = 22; i >= 0; i--) {
        printf("%d", (data >> i) & 1);
    }
    printf("\n");
}
int main() {
    float num;
    printf("请输入一个浮点数: ");
    scanf("%f", &num);
    printf("IEEE754二进制表示 (符号位 指数位 尾数位):\n");
    print_float_ieee754(num);
    return 0;
}
    