// Tyuiu.MedvedevMM.Sprint0.Task4.V1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "../Tyuiu.MedvedevMM.Sprint0.Task4.V1.Lib/Tyuiu.MedvedevMM.Sprint0.Task4.V1.Lib.cpp"

using namespace std;
int main()
{
	ISprint0Task4* date = new Service2();
	cout << "MedvedevMM\n";
	cout << "3*(4+1)+2\n";
	cout << "Result = " << date->Calculate(3, 5, 2);
}