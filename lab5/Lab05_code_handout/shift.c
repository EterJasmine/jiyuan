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
   short x = -12345;
   unsigned short ux = -12345;
    
   short xl = x<<8;
   short xr = x>>8;
   unsigned short uxl = ux<<8;
   unsigned short uxr = ux>>8;    

   printf("x = %d: \t",x);
   show_bytes((byte_pointer)&x,sizeof(short));
   printf("ux = %u:\t",ux);
   show_bytes((byte_pointer)&ux,sizeof(unsigned short));

   printf("xl = %d:\t",xl);
   show_bytes((byte_pointer)&xl,sizeof(short)); 
   printf("xr = %d:\t",xr);
   show_bytes((byte_pointer)&xr,sizeof(short)); 

   printf("uxl = %u:\t",uxl);
   show_bytes((byte_pointer)&uxl,sizeof(unsigned short)); 
   printf("uxr = %u:\t",uxr);
   show_bytes((byte_pointer)&uxr,sizeof(unsigned short));  
   return 0;
}
