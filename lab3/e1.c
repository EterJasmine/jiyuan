#include <stdio.h>
#include <limits.h>

int main() {
    // 机器字长（通常等于指针大小）
    printf("机器字长: %d 位\n", (int)(sizeof(void*) * 8));
    
    // int类型信息
    printf("int类型位数: %d 位\n", (int)(sizeof(int) * 8));
    printf("int最小值: %d\n", INT_MIN);
    printf("int最大值: %d\n", INT_MAX);
    
    return 0;
}