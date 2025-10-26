#include <stdio.h>
int main()
{
    int i = -2147483648;
    printf("%d\n", -2147483648 < 2147483647);
    printf("%d\n", i < 2147483647);
    printf("%d\n", -2147483647 - 1 < 2147483647);
    return 0;
}