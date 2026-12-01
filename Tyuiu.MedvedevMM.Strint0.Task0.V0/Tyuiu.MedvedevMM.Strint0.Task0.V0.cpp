// Tyuiu.MedvedevMM.Strint0.Task0.V0.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

void PrintHeart()
{
    std::cout << "      ****            ****\n";
    std::cout << "    **    **        **    **\n";
    std::cout << "   *        **    **        *\n";
    std::cout << "  *           ****           *\n";
    std::cout << "  *                          *\n";
    std::cout << " *        Люблю тебя)        *\n";
    std::cout << " *                           *\n";
    std::cout << "  *                         *\n";
    std::cout << "   *                       *\n";
    std::cout << "    *                     *\n";
    std::cout << "      *                  *\n";
    std::cout << "       *                *\n";
    std::cout << "         *             *\n";
    std::cout << "          *           *\n";
    std::cout << "            *        *\n";
    std::cout << "             *      *\n";
    std::cout << "              *    *\n";
    std::cout << "               *  *\n";
    std::cout << "                **\n";
    std::cout << "                 *\n";
}

int main()
{
    setlocale(LC_ALL, "Russian"); // для корректного вывода кириллицы
    PrintHeart();
    return 0;
}