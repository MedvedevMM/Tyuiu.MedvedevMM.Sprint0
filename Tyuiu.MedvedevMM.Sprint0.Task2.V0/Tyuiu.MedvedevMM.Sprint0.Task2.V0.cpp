// Tyuiu.MedvedevMM.Sprint0.Task2.V0.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "../Tyuiu.MedvedevMM.Sprint0.Task2.V0.Lib/Tyuiu.MedvedevMM.Sprint0.Task2.V0.Lib.cpp"

using namespace std;

int main()
{
    ISprint0Task2V0* service = new Service();
    cout << "MedvedevMM\n";
    cout << "Result 13 + 7 = " << service->Add(13, 7);
}

