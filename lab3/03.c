#include <stdio.h>
// len为无符号类型
void test_unsigned(unsigned len) {
    printf("--- 无符号 len = %u 测试 ---\n", len);
    printf("len - 1 = %u\n", len - 1);  // 关键：无符号0-1的结果
    
    int i;
    for (i = 0; i <= len - 1; i++) {
        // 当len=0时，这个循环会试图访问非法内存
        printf("循环执行中，i = %d\n", i);
        // 为了避免程序立即崩溃，循环几次后强制退出
        if (i > 10) {
            printf("警告：循环已超出合理范围，强制终止\n");
            break;
        }
    }
}
// len为有符号类型
void test_int(int len) {
    printf("\n--- 有符号 len = %d 测试 ---\n", len);
    printf("len - 1 = %d\n", len - 1);  // 有符号0-1的结果
    
    int i;
    for (i = 0; i <= len - 1; i++) {
        // 当len=0时，这个循环不会执行
        printf("循环执行中，i = %d\n", i);
    }
    printf("循环结束\n");
}

int main() {
    unsigned u_len = 0;  // 无符号0
    int i_len = 0;       // 有符号0
    
    test_unsigned(u_len);
    test_int(i_len);
    
    return 0;
}
