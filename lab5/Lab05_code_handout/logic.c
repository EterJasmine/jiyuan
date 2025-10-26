#include <stdio.h>
int main()
{
	short a = 0xFF00;
	short b = 0x00FF;
	printf("a||b = %#hX\n",a||b);	
	printf("a&&b = %#hX\n",a&&b);
	printf("!a = %#hX\n",!a);
	printf("!b = %#hX\n",!b);
	return 0;
}
