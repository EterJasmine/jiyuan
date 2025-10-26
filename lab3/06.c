#include <stdio.h>
// 计算float类型的精度
float get_float_precision() {
    float f = 1.0f;
    while (1.0f + f / 2.0f != 1.0f) {
        f /= 2.0f;
    }
    return f;
}
// 计算double类型的精度
double get_double_precision() {
    double d = 1.0;
    while (1.0 + d / 2.0 != 1.0) {
        d /= 2.0;
    }
    return d;
}
int main() {
    float float_precision = get_float_precision();
    double double_precision = get_double_precision();
    
    printf("float类型的精度: %e\n", float_precision);
    printf("double类型的精度: %e\n", double_precision);
    return 0;
}