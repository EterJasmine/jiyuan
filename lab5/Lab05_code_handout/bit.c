#include <stdio.h>
int main()
{
	short a = 0xFF00;
	short b = 0x00FF;
	printf("a|b = %#06hX\n",a|b);	
	printf("a&b = %#04hX\n",a&b);
	printf("~a = %#06hX\n",~a);
	printf("~b = %#06hX\n",~b);
	printf("a^b = %#06hX\n",a^b);
	return 0;
}

