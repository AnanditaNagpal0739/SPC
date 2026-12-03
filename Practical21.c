#include <stdio.h>

int globalValue = 100; /* Used to demonstrate extern. */

void demonstrate(void) {
    auto int automaticValue = 1;
    static int staticValue = 0;
    register int registerValue = 3;
    staticValue++;
    automaticValue++;
    registerValue++;
    printf("auto=%d, static=%d, register=%d\n",
           automaticValue, staticValue, registerValue);
}
int main(void) {
    extern int globalValue;
    printf("extern globalValue=%d\n", globalValue);
    demonstrate();
    demonstrate();
    return 0;
}
