#include <stdio.h>

void demo(void) {
    auto int autoVar = 0;      // Re-initialized to 0 on every call
    static int staticVar = 0;  // Initialized once; persists across calls

    autoVar++;
    staticVar++;

    printf("autoVar = %d, staticVar = %d\n", autoVar, staticVar);
}

int main(void) {
    for (int i = 1; i <= 4; i++) {
        printf("Call %d -> ", i);
        demo();
    }
    return 0;
}
