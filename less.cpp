#include <iostream>
int main()
{
    int i = 1;
    while (i != 15)
    {
        std::cout << "Пока-что значение = " << i << std::endl;
        i++;
    }
    if (i == 15)
    {
        std::cout << "Теперь значение = " << i << std::endl;
    }

    //for (int i = 0; i < 10; i++) {std::cout<<}
    //while (i >= 10) {}
    //do {} while (i == 10) {}
    return 0;
}