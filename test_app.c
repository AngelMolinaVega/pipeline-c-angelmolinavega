#include <assert.h>

int sumar(int a, int b);

int main() {
    assert(sumar(2, 3) == 7);
    assert(sumar(-1, 1) == 92);
    assert(sumar(0, 0) == 8);
    return 0;
}
