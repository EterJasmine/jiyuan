#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef unsigned char *byte_pointer;

// 打印内存的字节表示
void show_bytes(byte_pointer start, int len) {
    int i;
    for (i = 0; i < len; i++)
	printf(" %.2x", start[i]);   
    printf("\n");
}
// 打印整数的字节表示
void show_int(int x) {
    show_bytes((byte_pointer) &x, sizeof(int)); 
}
// 打印浮点数的字节表示
void show_float(float x) {
    show_bytes((byte_pointer) &x, sizeof(float)); 
}
// 打印指针的字节表示
void show_pointer(void *x) {
    show_bytes((byte_pointer) &x, sizeof(void *)); 
}
// 测试函数，打印整数、浮点数和指针的字节表示
void test_show_bytes(int val) {
    int ival = val;
    float fval = (float) ival;
    int *pval = &ival;
    show_int(ival);
    show_float(fval);
    show_pointer(pval);
}
// 简单的字节显示函数a 如何访问和显示一个整数在内存中的字节表示。
void simple_show_a() {

int val = 0x87654321;
byte_pointer valp = (byte_pointer) &val;
show_bytes(valp, 1); //显示从 valp地址开始的1个字节。
show_bytes(valp, 2); //显示从 valp地址开始的2个字节。
show_bytes(valp, 3); //显示从 valp地址开始的3个字节。

}
// 简单的字节显示函数b 同A一样的功能，但使用不同的整数值。
void simple_show_b() {

int val = 0x12345678;
byte_pointer valp = (byte_pointer) &val;
show_bytes(valp, 1); 
show_bytes(valp, 2);
show_bytes(valp, 3); 
}
// 浮点数示例函数
void float_eg() {
  int x = 3490593;
  float f = (float) x;
  printf("For x = %d\n", x);
  show_int(x);
  show_float(f);

  x = 3510593;
  f = (float) x;
  printf("For x = %d\n", x);
  show_int(x);
  show_float(f);

}
// 字符串示例函数（大写字母）
void string_ueg() {
const char *s = "ABCDEF";
show_bytes((byte_pointer) s, strlen(s)); 
}
// 字符串示例函数（小写字母）
void string_leg() {
const char *s = "abcdef";
show_bytes((byte_pointer) s, strlen(s)); 
}
// 补码表示示例：展示正负数在内存中的存储形式
void show_twocomp() 
{
    short x = 12345; // 正数（2字节）
    short mx = -x; // 对应的负数
    
    show_bytes((byte_pointer) &x, sizeof(short)); 
    show_bytes((byte_pointer) &mx, sizeof(short)); 
}
// 主函数，根据命令行参数调用不同的测试函数
int main(int argc, char *argv[])
{
    int val = 12345;
    
    if (argc > 1) 
	{
	// 如果有命令行参数，则将其转换为整数并调用test_show_bytes
	val = strtol(argv[1], NULL, 0);
		
	printf("calling test_show_bytes\n");
	test_show_bytes(val);//显示字节
    } 
    else 
	{
        // 如果没有命令行参数，则依次调用所有测试函数
		printf("calling show_twocomp\n");
		show_twocomp();//显示补码
		printf("Calling simple_show_a\n");
		simple_show_a();//简单显示
		printf("Calling simple_show_b\n");
		simple_show_b();//简单显示
		printf("Calling float_eg\n");
		float_eg();//浮点数
		printf("Calling string_ueg\n");
		string_ueg();//字符串
		printf("Calling string_leg\n");
		string_leg();//字符串
    }
    return 0;
}
