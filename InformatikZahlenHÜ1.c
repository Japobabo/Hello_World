#include <stdio.h>
// include
int main(void)
{
    int x,y;
    float z;
    printf("x eingeben: ");
    scanf("%d", &x);
    printf("y eingeben: ");
    scanf("%d", &y);
   printf("x=%d\n", x);
   printf("y=%d\n", y);
   printf("x+y=%d\n", x+y);
   printf("x-y=%d\n", x-y);
    printf("x*y=%d\n", x*y);
    printf("x/y=%f\n",x/y);
    z=x/y;
    printf("x/y=%f\n", z);
    return 0;
}
