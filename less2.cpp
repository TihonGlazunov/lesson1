#include <iostream>

int summ3(int n)
{
    if (n <= 0) 
    {
        return 0;
    }
    int a = 1;
    int summ = 0;
    while (a != n)
    {
        summ += a;  
        a++;
    }
    summ += n;
    return summ;
}

int main()
{
    int n;
    std::cout << "Введите число : ";
    std::cin >> n;
    int result = summ3(n);
    if ( result == 0 )
    {
        std::cerr << "(Ошибка, на вход допустимы только положительные числа)"<< std::endl;
    }
    else 
    {
        std::cout << "Ответ = " << result << std::endl;
    }
    return 0;
}