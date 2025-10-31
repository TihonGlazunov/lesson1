#include <iostream>


int sum(int a, int b)
{
    return a+b;
}

uint8_t sum2(uint8_t a, uint8_t b)
{
    std::cout << " a = " << a << " b = " << b << std::endl;
    printf("a = %u\n", a);
    printf("b = %u\n", b);
    return a+b;
}

int main()
{
    int a = 35;
    int b = 40;
    int summary = a + b;
    int sub = a - b;
    std::cout << "**summary = " << summary << "**sub = " << sub <<std::endl;
    uint8_t _a = -2;
    uint8_t _b = 10;
    std::cout << "a + b = " << sum(5, 10) << std::endl;
    std::cout << "sum2 = " << sum2(_a, _b) << std::endl;
    //printf("sum2 = %u\n", sum2(200, 200));
    //printf("sum2 = %u\n", sum2(-2, 1));

    return 0;
}