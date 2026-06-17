#include <stdio.h>

#define equal(x, y) (!((x) ^ (y)))
#define flagx(x) (((x) & 0x80000000) >> 31)
#define flagy(y) (((y) & 0x80000000) >> 31)
#define notE(x, y) (!equal(flagx(x), flagy(y)))

int negate(int x) { return ~x + 1; }

int main()
{
    int y = 0x80000000, x = 0x7fffffff;

    printf("flagx = %d\n", flagx(x));
    printf("flagy = %d\n", flagy(y));
    printf("notE  = %d\n", notE(x, y));

    return 0;
}