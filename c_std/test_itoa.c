#include <stdio.h>

char* _itoa_(int value, char* dest, int radix)
{
#define MAXDIG 128
    if (!dest) return 0;
    if (radix<2) return 0;
    if (radix>26) return 0; // 0..9, A..Z - how more?
    int tail = abs(value);
    int count = 0;
    char rev[MAXDIG];
    do {
        if (count>MAXDIG) return 0;
        char dig = tail % radix;
        if (dig>9)
            rev[count] = 'A' + dig - 10;
        else
            rev[count] = '0' + dig;
        tail /= radix;
        count++;
    } while (tail>0);
    char* cur = dest;
    if (value<0) {
        *cur = '-';
        cur++;
    };
    int i;
    for (i=count-1; i>=0; i--) {
        *cur = rev[i]; cur++;
    };
    *cur = '\0';
    return dest;
};

int main()
{
    char dbuf[12];
    printf("345 d %s\n", _itoa_(345, dbuf, 10));
    printf("-14 d %s\n", _itoa_(-14, dbuf, 10));
    printf("0 d %s\n", _itoa_(0, dbuf, 10));
    printf("31 h %s\n", _itoa_(31, dbuf, 16));
    printf("14 b %s\n", _itoa_(14, dbuf, 2));
    return 0;
};