#include <stdio.h>
int main(){
    printf("%d\n",0==0u);
    printf("%d\n", -1<0);
    printf("%d\n", -1<0u);
    printf("%d\n", 2147483647>-2147483647-1);
    printf("%d\n", 2147483647u>-2147483647-1);
    printf("%d\n", 2147483647>(int)2147483648U);
    printf("%d\n", -1>-2);
    printf("%d\n", (unsigned)-1>-2);       
    return 0;
}
