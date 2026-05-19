#include <stdio.h>

int main() {
#define WW_WW_WW_WW1 1
#define WW_WW_WW_WW2 2
#define WW_WW_WW_WW WW_WW_WW_WW2

#if (WW_WW_WW_WW==WW_WW_WW_WW1)
    printf("1\n");
#elif (WW_WW_WW_WW==WW_WW_WW_WW2)
    printf("2\n");
#endif
    return 0;
};