#include <stdio.h>   // 标准输入输出库，提供printf等函数
#include <stdlib.h>  // 标准库，提供strtol等函数
#include <string.h>  // 字符串处理库，提供strlen等函数

// 定义字节指针类型：指向无符号字符的指针
typedef unsigned char *byte_pointer;

// 打印内存的字节表示
// 参数：start - 起始地址指针，len - 要打印的字节长度
void show_bytes(byte_pointer start, int len) {
    int i;
    for (i = 0; i < len; i++)
        printf(" %.2x", start[i]);  // %.2x 表示以两位十六进制格式输出
    printf("\n");
}

// 打印整数的字节表示
void show_int(int x) {
    show_bytes((byte_pointer) &x, sizeof(int));  // 获取int类型的内存地址并转换
}

// 打印浮点数的字节表示
void show_float(float x) {
    show_bytes((byte_pointer) &x, sizeof(float));  // 获取float类型的内存地址
}

// 打印指针的字节表示
void show_pointer(void *x) {
    show_bytes((byte_pointer) &x, sizeof(void *));  // 获取指针变量本身的内存地址
}

// 测试函数：打印整数/浮点数/指针的字节表示
void test_show_bytes(int val) {
    int ival = val;             // 整数类型
    float fval = (float) ival;  // 转换为浮点数
    int *pval = &ival;          // 指向整数的指针
    
    show_int(ival);       // 显示整数字节
    show_float(fval);     // 显示浮点数字节
    show_pointer(pval);   // 显示指针字节
}

// 示例函数A：展示整数0x87654321的部分字节
void simple_show_a() {
    int val = 0x87654321;           // 32位整数值
    byte_pointer valp = (byte_pointer) &val;  // 获取起始地址
    
    show_bytes(valp, 1);  // 显示第1个字节（小端序下为最低字节0x21）
    show_bytes(valp, 2);  // 显示前2个字节
    show_bytes(valp, 3);  // 显示前3个字节
}

// 示例函数B：展示整数0x12345678的部分字节
void simple_show_b() {
    int val = 0x12345678;           // 不同的测试值
    byte_pointer valp = (byte_pointer) &val;
    
    show_bytes(valp, 1);  // 小端序下显示0x78
    show_bytes(valp, 2);  // 显示0x78 0x56
    show_bytes(valp, 3);  // 显示0x78 0x56 0x34
}

// 浮点数示例：展示整数转浮点数时的字节变化
void float_eg() {
    int x = 3490593;
    float f = (float) x;
    printf("For x = %d\n", x);
    show_int(x);   // 整数的字节表示
    show_float(f); // 浮点数的字节表示（IEEE 754格式）

    x = 3510593;   // 另一个测试值
    f = (float) x;
    printf("For x = %d\n", x);
    show_int(x);
    show_float(f);
}

// 字符串示例（大写字母）：展示ASCII字符的字节表示
void string_ueg() {
    const char *s = "ABCDEF";  // 大写字母字符串
    show_bytes((byte_pointer) s, strlen(s));  // 输出：41 42 43 44 45 46
}

// 字符串示例（小写字母）
void string_leg() {
    const char *s = "abcdef";  // 小写字母字符串
    show_bytes((byte_pointer) s, strlen(s));  // 输出：61 62 63 64 65 66
}

// 补码表示示例：展示正负数在内存中的存储形式
void show_twocomp() {
    short x = 12345;   // 正数（2字节）
    short mx = -x;     // 对应的负数
    
    show_bytes((byte_pointer) &x, sizeof(short));   // 正数字节表示
    show_bytes((byte_pointer) &mx, sizeof(short));  // 负数字节表示（补码）
}

// 主函数
int main(int argc, char *argv[]) {
    int val = 12345;  // 默认测试值
    
    if (argc > 1) {  // 检查命令行参数
        // 将第一个参数转换为整数（支持十六进制/八进制）
        val = strtol(argv[1], NULL, 0);
        printf("calling test_show_bytes\n");
        test_show_bytes(val);  // 使用参数值测试
    } else {
        // 无参数时执行全套测试
        printf("calling show_twocomp\n");
        show_twocomp();    // 补码测试
        
        printf("Calling simple_show_a\n");
        simple_show_a();   // 0x87654321字节测试
        
        printf("Calling simple_show_b\n");
        simple_show_b();   // 0x12345678字节测试
        
        printf("Calling float_eg\n");
        float_eg();        // 浮点数表示测试
        
        printf("Calling string_ueg\n");
        string_ueg();      // 大写字符串测试
        
        printf("Calling string_leg\n");
        string_leg();      // 小写字符串测试
    }
    return 0;
}
