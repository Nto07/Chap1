#include <stdio.h>
#include <stdlib.h>


int f2(void)
{
    return 5;
}

int f3(int a, int b)
{
    return a + b;
}


int main()
{
    f2();
    f3(1,1);
    printf("f2 ; %d \n f3 ; %d", f2(), f3(1,1));
}

