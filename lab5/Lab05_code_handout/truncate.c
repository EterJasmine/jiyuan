#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef unsigned char *byte_pointer;

void show_bytes(byte_pointer start, int len) {
    int i;
    for (i = 0; i < len; i++)
	printf(" %.2x", start[i]);   
    printf("\n");
}

int main(int argc, char *argv[])
{
   int x = 53191;
   short sx = (short)x;
   int y = sx;

   printf("x = %d: \t",x);
   show_bytes((byte_pointer)&x,sizeof(int));
   printf("sx = %d:\t",sx);
   show_bytes((byte_pointer)&sx,sizeof(short));
   printf("y = %d:\t",y);
   show_bytes((byte_pointer)&y,sizeof(int));   
   return 0;
}
