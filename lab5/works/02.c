#include <stdio.h>

void A(){
    short s=-12345;
    int i= (int) s;
    unsigned int u= (unsigned int) s;
    unsigned short us= (unsigned short) s;
    float f= (float) s;
    printf("int:            %10d \t %#10x\n",i,i);
    printf("unsigned short: %10hu \t %#10hx\n",us,us);
    printf("unsigned int:   %10u \t %#10x\n",u,u);
    printf("float:          %10d \t %#10x\n",*(unsigned int*)&f,*(unsigned int*)&f);
}

void B(){
    int i=2147483647;
    short s= (short) i;
    unsigned short us= (unsigned short) i;
    unsigned int u= (unsigned int) i;
    float f= (float) i;
    printf("short:          %10hd \t %#10hx\n",s,s);
    printf("unsigned short: %10hu \t %#10hx\n",us,us);
    printf("unsigned int:   %10u \t %#10x\n",u,u);
    printf("float:          %10d \t %#10x\n",*(unsigned int*)&f,*(unsigned int*)&f);
}

void C(){
    float f=123456.789e5;
    double d=(double) f;
    printf("float:  %#10x\n",*(unsigned int*)&f);
    printf("double: %#10llx\n",*(unsigned long long*)&d);
}

void D() {
    double d = 123456.789e5;
    float f = (float)d;

    printf("double: %10lf \t %#16llx\n", d, *(unsigned long long*)&d);
    printf("float:  %10f \t %#10x\n", f, *(unsigned int*)&f);
}

void E() {
    short s = -12345;
    unsigned short us = (unsigned short)s;

    short s_left = s << 2;

    short s_right = s >> 2;
    
    unsigned short us_left = us << 2;

    unsigned short us_right = us >> 2;

    printf("short left shift 2:  %10hd \t %#10hx\n", s_left, s_left);
    printf("short right shift 2: %10hd \t %#10hx\n", s_right, s_right);
    printf("unsigned short left shift 2:  %10hu \t %#10hx\n", us_left, us_left);
    printf("unsigned short right shift 2: %10hu \t %#10hx\n", us_right, us_right);
}


int main(){
    
    A();
    printf("\n");
    B();
    printf("\n");
    C();
    printf("\n");
    D();
    printf("\n");
    E();
    printf("\n");
    return 0;
}